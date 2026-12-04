#include <cassert>
#include <iostream>
#include <vector>

/**
 * Standard lower-bound binary search returning the first index >= target,
 * or nums.size() if all elements are smaller than target.
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */
int lowerBound(const std::vector<int>& nums, int target) {
    int low = 0;
    int high = static_cast<int>(nums.size());

    while (low < high) {
        int mid = low + (high - low) / 2;
        if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }
    return low;
}

int main() {
    std::vector<int> data = {1, 3, 5, 5, 9, 12};
    assert(lowerBound(data, 5) == 2);
    assert(lowerBound(data, 6) == 4);
    assert(lowerBound(data, 20) == 6);
    std::cout << "lowerBound tests passed.\n";
    return 0;
}
