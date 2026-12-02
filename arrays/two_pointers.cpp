#include <cassert>
#include <iostream>
#include <vector>

/**
 * Finds 0-based indices of two numbers in a sorted array that sum to target.
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */
std::vector<int> twoSumSorted(const std::vector<int>& nums, int target) {
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;

    while (left < right) {
        int sum = nums[left] + nums[right];
        if (sum == target) {
            return {left, right};
        }
        if (sum < target) {
            ++left;
        } else {
            --right;
        }
    }
    return {};
}

int main() {
    std::vector<int> res = twoSumSorted({2, 7, 11, 15}, 9);
    assert(res.size() == 2 && res[0] == 0 && res[1] == 1);
    assert(twoSumSorted({1, 3, 4, 8}, 20).empty());
    std::cout << "twoSumSorted tests passed.\n";
    return 0;
}
