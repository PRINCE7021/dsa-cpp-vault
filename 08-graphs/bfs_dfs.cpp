#include <cassert>
#include <iostream>
#include <queue>
#include <vector>

/**
 * Counts connected components in an undirected graph using iterative BFS.
 * Time Complexity: O(V + E)
 * Space Complexity: O(V)
 */
int countConnectedComponents(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<bool> visited(n, false);
    int components = 0;

    for (int start = 0; start < n; ++start) {
        if (visited[start]) {
            continue;
        }
        ++components;
        std::queue<int> q;
        q.push(start);
        visited[start] = true;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (int neighbor : adj[node]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
    }
    return components;
}

int main() {
    std::vector<std::vector<int>> adj(5);
    adj[0].push_back(1);
    adj[1].push_back(0);
    adj[2].push_back(3);
    adj[3].push_back(2);

    assert(countConnectedComponents(5, adj) == 3);
    std::cout << "countConnectedComponents tests passed.\n";
    return 0;
}
