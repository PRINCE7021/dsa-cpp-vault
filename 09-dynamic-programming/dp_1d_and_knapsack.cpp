#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

/**
 * 1D & Knapsack Dynamic Programming Patterns:
 * 1. Climbing Stairs & House Robber: Time O(N), Space O(1)
 * 2. 0/1 Knapsack (backward loop) & Unbounded Knapsack (forward loop): Time O(N * W), Space O(W)
 */

int climbStairs(int n) {
    if (n <= 2) return n;
    int prev2 = 1, prev1 = 2;
    for (int i = 3; i <= n; ++i) {
        int cur = prev1 + prev2;
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

int houseRobber(const std::vector<int>& nums) {
    int prev2 = 0, prev1 = 0;
    for (int x : nums) {
        int cur = std::max(prev1, prev2 + x);
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

int knapsack01(int W, const std::vector<int>& wt, const std::vector<int>& val) {
    std::vector<int> dp(W + 1, 0);
    for (size_t i = 0; i < wt.size(); ++i) {
        for (int w = W; w >= wt[i]; --w) {
            dp[w] = std::max(dp[w], dp[w - wt[i]] + val[i]);
        }
    }
    return dp[W];
}

int knapsackUnbounded(int W, const std::vector<int>& wt, const std::vector<int>& val) {
    std::vector<int> dp(W + 1, 0);
    for (size_t i = 0; i < wt.size(); ++i) {
        for (int w = wt[i]; w <= W; ++w) {
            dp[w] = std::max(dp[w], dp[w - wt[i]] + val[i]);
        }
    }
    return dp[W];
}

int main() {
    assert(climbStairs(5) == 8);
    assert(houseRobber({2, 7, 9, 3, 1}) == 12);
    assert(knapsack01(5, {1, 2, 3}, {6, 10, 12}) == 22);
    assert(knapsackUnbounded(5, {1, 2, 3}, {6, 10, 12}) == 30);

    std::cout << "dp_1d_and_knapsack tests passed.\n";
    return 0;
}
