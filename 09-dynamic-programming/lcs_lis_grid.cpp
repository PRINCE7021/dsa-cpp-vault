#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

/**
 * Sequence & Grid DP Patterns:
 * 1. Longest Common Subsequence (Space-Optimized): Time O(N * M), Space O(min(N, M))
 * 2. Longest Increasing Subsequence (Patience Sorting): Time O(N log N), Space O(N)
 * 3. Grid Minimum Path Sum: Time O(R * C), Space O(C)
 */

int longestCommonSubsequence(const std::string& a, const std::string& b) {
    if (a.size() < b.size()) return longestCommonSubsequence(b, a);
    int n = static_cast<int>(a.size()), m = static_cast<int>(b.size());
    std::vector<int> prev(m + 1, 0), cur(m + 1, 0);
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (a[i - 1] == b[j - 1]) cur[j] = 1 + prev[j - 1];
            else cur[j] = std::max(prev[j], cur[j - 1]);
        }
        std::swap(prev, cur);
    }
    return prev[m];
}

int lengthOfLIS(const std::vector<int>& nums) {
    std::vector<int> tails;
    for (int x : nums) {
        auto it = std::lower_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) tails.push_back(x);
        else *it = x;
    }
    return static_cast<int>(tails.size());
}

int minPathSum(const std::vector<std::vector<int>>& grid) {
    int R = static_cast<int>(grid.size()), C = static_cast<int>(grid[0].size());
    std::vector<int> dp(C, 0);
    dp[0] = grid[0][0];
    for (int c = 1; c < C; ++c) dp[c] = dp[c - 1] + grid[0][c];
    for (int r = 1; r < R; ++r) {
        dp[0] += grid[r][0];
        for (int c = 1; c < C; ++c) {
            dp[c] = grid[r][c] + std::min(dp[c], dp[c - 1]);
        }
    }
    return dp[C - 1];
}

int main() {
    assert(longestCommonSubsequence("abcde", "ace") == 3);
    assert(lengthOfLIS({10, 9, 2, 5, 3, 7, 101, 18}) == 4);
    assert(minPathSum({{1, 3, 1}, {1, 5, 1}, {4, 2, 1}}) == 7);

    std::cout << "lcs_lis_grid tests passed.\n";
    return 0;
}
