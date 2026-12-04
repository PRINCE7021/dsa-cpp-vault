#include <algorithm>
#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

/**
 * Core Array Paradigms:
 * 1. 1D Prefix Sum & Difference Array (O(1) range add + O(1) range sum): Build O(N), Query O(1)
 * 2. 2D Prefix Sums: Build O(R*C), Query O(1)
 * 3. Kadane's Algorithm (supports all-negative arrays): Time O(N), Space O(1)
 * 4. Dutch National Flag (3-way partitioning): Time O(N), Space O(1)
 * 5. Boyer-Moore Majority Vote (> N/2 with verification): Time O(N), Space O(1)
 */

struct DifferenceArray {
    int n_;
    std::vector<long long> diff_;

    explicit DifferenceArray(int n) : n_(n), diff_(n + 1, 0) {}

    // Adds `val` to every index in [l, r] inclusive in O(1)
    void rangeAdd(int l, int r, long long val) {
        if (l < 0 || r >= n_ || l > r) return;
        diff_[l] += val;
        diff_[r + 1] -= val;
    }

    std::vector<long long> build() const {
        std::vector<long long> res(n_, 0);
        long long running = 0;
        for (int i = 0; i < n_; ++i) {
            running += diff_[i];
            res[i] = running;
        }
        return res;
    }
};

struct PrefixSum2D {
    std::vector<std::vector<long long>> pref;

    explicit PrefixSum2D(const std::vector<std::vector<int>>& grid) {
        int R = static_cast<int>(grid.size());
        int C = R ? static_cast<int>(grid[0].size()) : 0;
        pref.assign(R + 1, std::vector<long long>(C + 1, 0));
        for (int r = 1; r <= R; ++r) {
            for (int c = 1; c <= C; ++c) {
                pref[r][c] = grid[r - 1][c - 1]
                           + pref[r - 1][c]
                           + pref[r][c - 1]
                           - pref[r - 1][c - 1];
            }
        }
    }

    long long query(int r1, int c1, int r2, int c2) const {
        return pref[r2 + 1][c2 + 1] - pref[r1][c2 + 1] - pref[r2 + 1][c1] + pref[r1][c1];
    }
};

long long maxSubarraySum(const std::vector<int>& nums) {
    long long cur = nums[0], best = nums[0];
    for (size_t i = 1; i < nums.size(); ++i) {
        cur = std::max<long long>(nums[i], cur + nums[i]);
        best = std::max(best, cur);
    }
    return best;
}

void sortColors(std::vector<int>& nums) {
    int low = 0, mid = 0, high = static_cast<int>(nums.size()) - 1;
    while (mid <= high) {
        if (nums[mid] == 0) {
            std::swap(nums[low++], nums[mid++]);
        } else if (nums[mid] == 1) {
            ++mid;
        } else {
            std::swap(nums[mid], nums[high--]);
        }
    }
}

int majorityElement(const std::vector<int>& nums) {
    int candidate = 0, votes = 0;
    for (int x : nums) {
        if (votes == 0) candidate = x;
        votes += (x == candidate) ? 1 : -1;
    }
    int freq = 0;
    for (int x : nums) {
        if (x == candidate) ++freq;
    }
    return (freq > static_cast<int>(nums.size()) / 2) ? candidate : -1;
}

int main() {
    DifferenceArray da(5);
    da.rangeAdd(1, 3, 10);
    da.rangeAdd(2, 4, 5);
    assert((da.build() == std::vector<long long>{0, 10, 15, 15, 5}));

    PrefixSum2D ps({{1, 2, 3}, {4, 5, 6}, {7, 8, 9}});
    assert(ps.query(1, 1, 2, 2) == 5 + 6 + 8 + 9);

    assert(maxSubarraySum({-2, 1, -3, 4, -1, 2, 1, -5, 4}) == 6);
    assert(maxSubarraySum({-5, -2, -9}) == -2);

    std::vector<int> colors = {2, 0, 2, 1, 1, 0};
    sortColors(colors);
    assert((colors == std::vector<int>{0, 0, 1, 1, 2, 2}));

    assert(majorityElement({2, 2, 1, 1, 1, 2, 2}) == 2);
    assert(majorityElement({1, 2, 3}) == -1);

    std::cout << "kadane_and_prefix_sums tests passed.\n";
    return 0;
}
