#include <algorithm>
#include <cassert>
#include <functional>
#include <iostream>
#include <numeric>
#include <queue>
#include <stack>
#include <tuple>
#include <utility>
#include <vector>

/**
 * MST & Tarjan's Graph Algorithms:
 * 1. Kruskal's MST: Time O(E log E), Space O(V)
 * 2. Prim's MST: Time O((V + E) log V), Space O(V + E)
 * 3. Tarjan's SCC (Directed): Time O(V + E), Space O(V)
 * 4. Bridges & Articulation Points (Undirected): Time O(V + E), Space O(V)
 */

long long kruskalMST(int n, std::vector<std::tuple<int, int, int>>& edges) {
    std::sort(edges.begin(), edges.end());
    std::vector<int> parent(n), sz(n, 1);
    std::iota(parent.begin(), parent.end(), 0);
    auto find = [&](auto&& self, int x) -> int {
        return parent[x] == x ? x : parent[x] = self(self, parent[x]);
    };

    long long mstWeight = 0;
    int used = 0;
    for (auto [w, u, v] : edges) {
        int ru = find(find, u), rv = find(find, v);
        if (ru != rv) {
            if (sz[ru] < sz[rv]) std::swap(ru, rv);
            parent[rv] = ru;
            sz[ru] += sz[rv];
            mstWeight += w;
            if (++used == n - 1) break;
        }
    }
    return (used == n - 1) ? mstWeight : -1;
}

long long primMST(int n, const std::vector<std::vector<std::pair<int, int>>>& adj) {
    std::vector<bool> inMST(n, false);
    using P = std::pair<int, int>;
    std::priority_queue<P, std::vector<P>, std::greater<P>> pq;
    pq.push({0, 0});
    long long total = 0;
    int taken = 0;
    while (!pq.empty() && taken < n) {
        auto [w, u] = pq.top(); pq.pop();
        if (inMST[u]) continue;
        inMST[u] = true;
        total += w;
        ++taken;
        for (auto [v, ew] : adj[u]) {
            if (!inMST[v]) pq.push({ew, v});
        }
    }
    return (taken == n) ? total : -1;
}

std::vector<std::vector<int>> tarjanSCC(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<int> tin(n, -1), low(n, -1);
    std::vector<bool> onStack(n, false);
    std::stack<int> st;
    std::vector<std::vector<int>> sccs;
    int timer = 0;

    auto dfs = [&](auto&& self, int u) -> void {
        tin[u] = low[u] = timer++;
        st.push(u);
        onStack[u] = true;
        for (int v : adj[u]) {
            if (tin[v] == -1) {
                self(self, v);
                low[u] = std::min(low[u], low[v]);
            } else if (onStack[v]) {
                low[u] = std::min(low[u], tin[v]);
            }
        }
        if (low[u] == tin[u]) {
            std::vector<int> comp;
            while (true) {
                int v = st.top(); st.pop();
                onStack[v] = false;
                comp.push_back(v);
                if (v == u) break;
            }
            sccs.push_back(std::move(comp));
        }
    };

    for (int i = 0; i < n; ++i) {
        if (tin[i] == -1) dfs(dfs, i);
    }
    return sccs;
}

void findBridgesAndArticulation(
    int n, const std::vector<std::vector<int>>& adj,
    std::vector<std::pair<int, int>>& bridges, std::vector<int>& articulationPoints) {
    std::vector<int> tin(n, -1), low(n, -1);
    std::vector<bool> isArt(n, false);
    int timer = 0;

    auto dfs = [&](auto&& self, int u, int parent) -> void {
        tin[u] = low[u] = timer++;
        int children = 0;
        for (int v : adj[u]) {
            if (v == parent) continue;
            if (tin[v] != -1) {
                low[u] = std::min(low[u], tin[v]);
            } else {
                ++children;
                self(self, v, u);
                low[u] = std::min(low[u], low[v]);
                if (low[v] > tin[u]) bridges.emplace_back(u, v);
                if (parent != -1 && low[v] >= tin[u]) isArt[u] = true;
            }
        }
        if (parent == -1 && children > 1) isArt[u] = true;
    };

    for (int i = 0; i < n; ++i) {
        if (tin[i] == -1) dfs(dfs, i, -1);
    }
    for (int i = 0; i < n; ++i) {
        if (isArt[i]) articulationPoints.push_back(i);
    }
}

int main() {
    std::vector<std::tuple<int, int, int>> edges = {
        {1, 0, 1}, {4, 0, 2}, {2, 1, 2}, {3, 1, 3}, {5, 2, 3}
    };
    assert(kruskalMST(4, edges) == 6);

    std::vector<std::vector<std::pair<int, int>>> adj(4);
    for (auto [w, u, v] : edges) {
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    assert(primMST(4, adj) == 6);

    std::vector<std::vector<int>> dir = {{1}, {2}, {0, 3}, {}};
    assert(tarjanSCC(4, dir).size() == 2); // {3} and {0,1,2}

    std::vector<std::vector<int>> undir = {{1, 2}, {0, 2, 3}, {0, 1}, {1}};
    std::vector<std::pair<int, int>> bridges;
    std::vector<int> art;
    findBridgesAndArticulation(4, undir, bridges, art);
    assert(bridges.size() == 1 && bridges[0] == std::make_pair(1, 3));
    assert((art == std::vector<int>{1}));

    std::cout << "mst_and_tarjan tests passed.\n";
    return 0;
}
