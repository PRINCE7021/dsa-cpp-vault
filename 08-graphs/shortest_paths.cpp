#include <algorithm>
#include <cassert>
#include <deque>
#include <functional>
#include <iostream>
#include <limits>
#include <queue>
#include <tuple>
#include <utility>
#include <vector>

/**
 * Shortest Path Algorithms:
 * 1. Dijkstra's Algorithm: Time O((V + E) log V), Space O(V + E)
 * 2. 0-1 BFS (Deque): Time O(V + E), Space O(V)
 * 3. Bellman-Ford (Negative Cycle Detection): Time O(V * E), Space O(V)
 * 4. Floyd-Warshall (All-Pairs): Time O(V^3), Space O(V^2)
 */

constexpr long long INF = 4'000'000'000'000'000'000LL;

std::vector<long long> dijkstra(int n, int src,
                                const std::vector<std::vector<std::pair<int, int>>>& adj) {
    std::vector<long long> dist(n, INF);
    using P = std::pair<long long, int>;
    std::priority_queue<P, std::vector<P>, std::greater<P>> pq;
    dist[src] = 0;
    pq.push({0, src});
    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();
        if (d > dist[u]) continue;
        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

std::vector<int> zeroOneBfs(int n, int src,
                            const std::vector<std::vector<std::pair<int, int>>>& adj) {
    std::vector<int> dist(n, std::numeric_limits<int>::max());
    std::deque<int> dq;
    dist[src] = 0;
    dq.push_front(src);
    while (!dq.empty()) {
        int u = dq.front(); dq.pop_front();
        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                if (w == 0) dq.push_front(v);
                else dq.push_back(v);
            }
        }
    }
    return dist;
}

std::vector<long long> bellmanFord(int n, int src,
                                   const std::vector<std::tuple<int, int, int>>& edges) {
    std::vector<long long> dist(n, INF);
    dist[src] = 0;
    for (int i = 0; i < n - 1; ++i) {
        bool changed = false;
        for (auto [u, v, w] : edges) {
            if (dist[u] < INF && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                changed = true;
            }
        }
        if (!changed) break;
    }
    for (auto [u, v, w] : edges) {
        if (dist[u] < INF && dist[u] + w < dist[v]) return {};
    }
    return dist;
}

void floydWarshall(int n, std::vector<std::vector<long long>>& dist) {
    for (int k = 0; k < n; ++k) {
        for (int i = 0; i < n; ++i) {
            if (dist[i][k] == INF) continue;
            for (int j = 0; j < n; ++j) {
                if (dist[k][j] < INF) {
                    dist[i][j] = std::min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
}

int main() {
    std::vector<std::vector<std::pair<int, int>>> adj(4);
    adj[0].push_back({1, 4});
    adj[0].push_back({2, 1});
    adj[2].push_back({1, 2});
    adj[1].push_back({3, 1});
    auto d = dijkstra(4, 0, adj);
    assert((d == std::vector<long long>{0, 3, 1, 4}));

    std::vector<std::vector<std::pair<int, int>>> zAdj(4);
    zAdj[0].push_back({1, 1});
    zAdj[0].push_back({2, 0});
    zAdj[2].push_back({1, 0});
    zAdj[1].push_back({3, 1});
    assert((zeroOneBfs(4, 0, zAdj) == std::vector<int>{0, 0, 0, 1}));

    std::vector<std::tuple<int, int, int>> edges = {{0, 1, 4}, {0, 2, 5}, {2, 1, -2}};
    auto bf = bellmanFord(3, 0, edges);
    assert((bf == std::vector<long long>{0, 3, 5}));

    std::vector<std::vector<long long>> fw(3, std::vector<long long>(3, INF));
    for (int i = 0; i < 3; ++i) fw[i][i] = 0;
    fw[0][1] = 4; fw[0][2] = 5; fw[2][1] = -2;
    floydWarshall(3, fw);
    assert(fw[0][1] == 3);

    std::cout << "shortest_paths tests passed.\n";
    return 0;
}
