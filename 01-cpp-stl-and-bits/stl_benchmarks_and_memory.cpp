#include <algorithm>
#include <cassert>
#include <chrono>
#include <cstdint>
#include <iostream>
#include <memory>
#include <numeric>
#include <set>
#include <unordered_map>
#include <vector>

/**
 * Modern C++ Memory Layout, References vs Pointers & STL Container Benchmarks:
 * - Stack vs Heap allocation lifetimes
 * - Pass-by-const-reference vs pass-by-pointer
 * - Lookup micro-benchmark: linear scan (vector) vs Red-Black Tree (set) vs Hash Table (unordered_map)
 * Time Complexity: O(N) build, O(Q * cost_lookup)
 * Space Complexity: O(N)
 */

struct CustomHash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM =
            static_cast<uint64_t>(std::chrono::steady_clock::now().time_since_epoch().count());
        return static_cast<size_t>(splitmix64(x + FIXED_RANDOM));
    }
};

long long sumByConstRef(const std::vector<int>& data) {
    return std::accumulate(data.begin(), data.end(), 0LL);
}

void incrementViaPointer(int* ptr) {
    if (ptr != nullptr) {
        ++(*ptr);
    }
}

int main() {
    // 1. References vs Pointers & Stack vs Heap
    int stackVal = 10;
    int& refVal = stackVal;     // non-null alias, cannot rebind
    int* ptrVal = &stackVal;    // nullable, rebindable
    refVal += 5;
    incrementViaPointer(ptrVal);
    assert(stackVal == 16);

    auto heapVec = std::make_unique<std::vector<int>>(1000, 3);
    assert(sumByConstRef(*heapVec) == 3000LL);

    // 2. STL Lookup Benchmark (N = 20,000 elements, 2,000 queries)
    constexpr int N = 20000;
    constexpr int Q = 2000;
    std::vector<int> vec(N);
    std::iota(vec.begin(), vec.end(), 0);
    std::set<int> rbTree(vec.begin(), vec.end());
    std::unordered_map<int, int, CustomHash> hashTable;
    hashTable.reserve(N);
    for (int x : vec) hashTable[x] = x;

    auto bench = [](auto&& fn) -> long long {
        auto t0 = std::chrono::steady_clock::now();
        volatile long long sink = fn();
        (void)sink;
        auto t1 = std::chrono::steady_clock::now();
        return std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    };

    long long usSet = bench([&]() {
        long long hits = 0;
        for (int i = 0; i < Q; ++i) hits += rbTree.count((i * 17) % N);
        return hits;
    });
    long long usHash = bench([&]() {
        long long hits = 0;
        for (int i = 0; i < Q; ++i) hits += hashTable.count((i * 17) % N);
        return hits;
    });
    long long usBinSearch = bench([&]() {
        long long hits = 0;
        for (int i = 0; i < Q; ++i) {
            hits += std::binary_search(vec.begin(), vec.end(), (i * 17) % N);
        }
        return hits;
    });

    assert(usSet >= 0 && usHash >= 0 && usBinSearch >= 0);
    std::cout << "stl_benchmarks_and_memory tests passed (set=" << usSet
              << "us, hash=" << usHash << "us, binary_search=" << usBinSearch << "us).\n";
    return 0;
}
