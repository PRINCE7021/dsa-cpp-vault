#include <algorithm>
#include <cassert>
#include <iostream>
#include <limits>
#include <utility>
#include <vector>

/**
 * Advanced DP Patterns:
 * 1. Interval DP (Matrix Chain Multiplication): Time O(N^3), Space O(N^2)
 * 2. DP on Trees (Max Independent Set / House Robber III): Time O(N), Space O(H)
 * 3. Bitmask DP (Traveling Salesperson Problem): Time O(N^2 * 2^N), Space O(N * 2^N)
 */

int matrixChainOrder(const std::vector<int>& dims) {
    int n = static_cast<int>(dims.size()) - 1;
    std::vector<std::vector<int>> dp(n, std::vector<int>(n, 0));
    for (int len = 2; len <= n; ++len) {
        for (int l = 0; l + len - 1 < n; ++l) {
            int r = l + len - 1;
            dp[l][r] = std::numeric_limits<int>::max();
            for (int k = l; k < r; ++k) {
                int cost = dp[l][k] + dp[k + 1][r] + dims[l] * dims[k + 1] * dims[r + 1];
                dp[l][r] = std::min(dp[l][r], cost);
            }
        }
    }
    return dp[0][n - 1];
}

std::pair<long long, long long> treeDpDfs(int u, int parent,
                                          const std::vector<std::vector<int>>& adj,
                                          const std::vector<int>& val) {
    long long rob = val[u], skip = 0;
    for (int v : adj[u]) {
        if (v == parent) continue;
        auto [robChild, skipChild] = treeDpDfs(v, u, adj, val);
        rob += skipChild;
        skip += std::max(robChild, skipChild);
    }
    return {rob, skip};
}

int tsp(const std::vector<std::vector<int>>& dist) {
    int n = static_cast<int>(dist.size());
    constexpr int BIG = 1'000'000'000;
    int full = (1 << n) - 1;
    std::vector<std::vector<int>> dp(1 << n, std::vector<int>(n, BIG));
    dp[1][0] = 0;
    for (int mask = 1; mask <= full; ++mask) {
        for (int u = 0; u < n; ++u) {
            if (!(mask & (1 << u)) || dp[mask][u] >= BIG) continue;
            for (int v = 0; v < n; ++v) {
                if (mask & (1 << v)) continue;
                int nextMask = mask | (1 << v);
                dp[nextMask][v] = std::min(dp[nextMask][v], dp[mask][u] + dist[u][v]);
            }
        }
    }
    int ans = BIG;
    for (int u = 1; u < n; ++u) {
        ans = std::min(ans, dp[full][u] + dist[u][0]);
    }
    return ans;
}

int main() {
    assert(matrixChainOrder({10, 30, 5, 60}) == 4500);

    std::vector<std::vector<int>> tree = {{1, 2}, {0, 3}, {0}, {1}};
    std::vector<int> val = {3, 2, 3, 3};
    auto [robRoot, skipRoot] = treeDpDfs(0, -1, tree, val);
    assert(std::max(robRoot, skipRoot) == 6); // rob 0(3) + 3(3) = 6

    std::vector<std::vector<int>> dist = {
        {0, 10, 15, 20},
        {10, 0, 35, 25},
        {15, 35, 0, 30},
        {20, 25, 30, 0}
    };
    assert(tsp(dist) == 80);

    std::cout << "advanced_dp tests passed.\n";
    return 0;
}
