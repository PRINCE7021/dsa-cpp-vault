#include <algorithm>
#include <cassert>
#include <iostream>
#include <queue>
#include <vector>

/**
 * Graph Traversals, Bipartite Check, Cycle Detection & Topological Sort:
 * Time Complexity: O(V + E) across all algorithms
 * Space Complexity: O(V)
 */

bool isBipartite(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<int> color(n, -1);
    for (int start = 0; start < n; ++start) {
        if (color[start] != -1) continue;
        std::queue<int> q;
        color[start] = 0;
        q.push(start);
        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int v : adj[u]) {
                if (color[v] == -1) {
                    color[v] = color[u] ^ 1;
                    q.push(v);
                } else if (color[v] == color[u]) {
                    return false;
                }
            }
        }
    }
    return true;
}

bool hasCycleUndirectedDfs(int u, int parent, const std::vector<std::vector<int>>& adj,
                           std::vector<bool>& vis) {
    vis[u] = true;
    for (int v : adj[u]) {
        if (!vis[v]) {
            if (hasCycleUndirectedDfs(v, u, adj, vis)) return true;
        } else if (v != parent) {
            return true;
        }
    }
    return false;
}

bool hasCycleDirectedDfs(int u, const std::vector<std::vector<int>>& adj,
                         std::vector<int>& state) {
    state[u] = 1;
    for (int v : adj[u]) {
        if (state[v] == 1) return true;
        if (state[v] == 0 && hasCycleDirectedDfs(v, adj, state)) return true;
    }
    state[u] = 2;
    return false;
}

std::vector<int> topoSortKahn(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<int> indeg(n, 0);
    for (int u = 0; u < n; ++u) {
        for (int v : adj[u]) ++indeg[v];
    }
    std::queue<int> q;
    for (int i = 0; i < n; ++i) {
        if (indeg[i] == 0) q.push(i);
    }
    std::vector<int> order;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        order.push_back(u);
        for (int v : adj[u]) {
            if (--indeg[v] == 0) q.push(v);
        }
    }
    return (static_cast<int>(order.size()) == n) ? order : std::vector<int>{};
}

void topoDfsHelper(int u, const std::vector<std::vector<int>>& adj,
                   std::vector<bool>& vis, std::vector<int>& order) {
    vis[u] = true;
    for (int v : adj[u]) {
        if (!vis[v]) topoDfsHelper(v, adj, vis, order);
    }
    order.push_back(u);
}

std::vector<int> topoSortDFS(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<bool> vis(n, false);
    std::vector<int> order;
    for (int i = 0; i < n; ++i) {
        if (!vis[i]) topoDfsHelper(i, adj, vis, order);
    }
    std::reverse(order.begin(), order.end());
    return order;
}

std::vector<std::vector<int>> toAdjMatrix(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<std::vector<int>> mat(n, std::vector<int>(n, 0));
    for (int u = 0; u < n; ++u) {
        for (int v : adj[u]) mat[u][v] = 1;
    }
    return mat;
}

int main() {
    std::vector<std::vector<int>> bip = {{1, 3}, {0, 2}, {1, 3}, {0, 2}};
    assert(isBipartite(4, bip));
    std::vector<std::vector<int>> oddCycle = {{1, 2}, {0, 2}, {0, 1}};
    assert(!isBipartite(3, oddCycle));

    std::vector<bool> vis(3, false);
    assert(hasCycleUndirectedDfs(0, -1, oddCycle, vis));

    std::vector<std::vector<int>> dag = {{1, 2}, {3}, {3}, {}};
    std::vector<int> state(4, 0);
    assert(!hasCycleDirectedDfs(0, dag, state));
    auto order = topoSortKahn(4, dag);
    assert(order.size() == 4 && order.front() == 0 && order.back() == 3);

    auto dfsOrder = topoSortDFS(4, dag);
    assert(dfsOrder.size() == 4 && dfsOrder.front() == 0 && dfsOrder.back() == 3);

    auto mat = toAdjMatrix(4, dag);
    assert(mat[0][1] == 1 && mat[1][3] == 1 && mat[3][0] == 0);

    std::cout << "topo_sort_and_bipartite tests passed.\n";
    return 0;
}
