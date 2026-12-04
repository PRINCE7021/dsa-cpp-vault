#include <cassert>
#include <iostream>
#include <vector>

/**
 * Bit Manipulation Tricks: bit ops, Brian Kernighan's popcount, XOR single number,
 * power-of-2 check, and bitmask subset generation.
 * Time Complexity: O(1) per bit op, O(N) for singleNumber, O(N * 2^N) for subsets
 * Space Complexity: O(1) auxiliary (O(N * 2^N) for storing subsets)
 */

bool isBitSet(unsigned long long x, int k) {
    return ((x >> k) & 1ULL) != 0ULL;
}

unsigned long long setBit(unsigned long long x, int k) {
    return x | (1ULL << k);
}

unsigned long long clearBit(unsigned long long x, int k) {
    return x & ~(1ULL << k);
}

bool isPowerOfTwo(long long x) {
    return x > 0 && (x & (x - 1)) == 0;
}

int countSetBits(unsigned int x) {
    int count = 0;
    while (x) {
        x &= (x - 1);
        ++count;
    }
    return count;
}

int singleNumber(const std::vector<int>& nums) {
    int ans = 0;
    for (int x : nums) ans ^= x;
    return ans;
}

std::vector<std::vector<int>> generateSubsets(const std::vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    std::vector<std::vector<int>> res;
    res.reserve(1 << n);
    for (int mask = 0; mask < (1 << n); ++mask) {
        std::vector<int> subset;
        for (int i = 0; i < n; ++i) {
            if (mask & (1 << i)) subset.push_back(nums[i]);
        }
        res.push_back(std::move(subset));
    }
    return res;
}

int main() {
    assert(setBit(0ULL, 3) == 8ULL);
    assert(isBitSet(8ULL, 3));
    assert(clearBit(10ULL, 1) == 8ULL);
    assert(isPowerOfTwo(16) && !isPowerOfTwo(18) && !isPowerOfTwo(0));
    assert(countSetBits(0b101101u) == 4);
    assert(singleNumber({4, 1, 2, 1, 2}) == 4);
    assert(generateSubsets({1, 2, 3}).size() == 8);

    std::cout << "bit_manipulation tests passed.\n";
    return 0;
}
