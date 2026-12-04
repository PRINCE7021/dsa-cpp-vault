#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

/**
 * Computes maximum sum of any contiguous subarray of size k using Sliding Window.
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */
int maxSubarraySumK(const std::vector<int>& nums, int k) {
    if (k <= 0 || static_cast<int>(nums.size()) < k) {
        return 0;
    }

    int windowSum = 0;
    for (int i = 0; i < k; ++i) {
        windowSum += nums[i];
    }

    int maxSum = windowSum;
    for (int i = k; i < static_cast<int>(nums.size()); ++i) {
        windowSum += nums[i] - nums[i - k];
        maxSum = std::max(maxSum, windowSum);
    }
    return maxSum;
}

int main() {
    assert(maxSubarraySumK({2, 1, 5, 1, 3, 2}, 3) == 9);
    assert(maxSubarraySumK({2, 3, 4, 1, 5}, 2) == 7);
    std::cout << "maxSubarraySumK tests passed.\n";
    return 0;
}
