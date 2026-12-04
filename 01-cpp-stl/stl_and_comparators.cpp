#include <algorithm>
#include <cassert>
#include <chrono>
#include <cstdint>
#include <iostream>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <string>
#include <unordered_map>
#include <vector>

/**
 * Modern C++17/20 STL Essentials: custom comparators, lambdas, structured bindings,
 * multiset single-element deletion, and anti-hash collision protection.
 * Time Complexity: O(N log N) for sorting/tree ops, O(1) avg for CustomHash map
 * Space Complexity: O(N)
 */

struct Task {
    int priority;
    int id;
};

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

int main() {
    // 1. Custom sort comparator (higher priority first, tie-break by smaller id)
    std::vector<Task> tasks = {{2, 101}, {5, 102}, {5, 100}};
    std::sort(tasks.begin(), tasks.end(), [](const Task& a, const Task& b) {
        if (a.priority != b.priority) return a.priority > b.priority;
        return a.id < b.id;
    });
    assert(tasks[0].id == 100 && tasks[1].id == 102 && tasks[2].id == 101);

    // 2. Min-heap priority_queue with custom comparator
    auto cmp = [](const Task& a, const Task& b) { return a.priority > b.priority; };
    std::priority_queue<Task, std::vector<Task>, decltype(cmp)> minPQ(cmp);
    for (const auto& t : tasks) minPQ.push(t);
    assert(minPQ.top().priority == 2);

    // 3. Multiset single-occurrence erase
    std::multiset<int> ms = {10, 20, 20, 30};
    if (auto it = ms.find(20); it != ms.end()) ms.erase(it);
    assert(ms.count(20) == 1);

    // 4. Structured bindings + CustomHash unordered_map
    std::unordered_map<long long, std::string, CustomHash> labels;
    labels[42] = "answer";
    for (const auto& [k, v] : labels) {
        assert(k == 42 && v == "answer");
    }

    // 5. Recursive generic lambda DFS
    std::vector<std::vector<int>> adj = {{1, 2}, {0}, {0}};
    std::vector<bool> vis(3, false);
    int visitedCount = 0;
    auto dfs = [&](auto&& self, int u) -> void {
        vis[u] = true;
        ++visitedCount;
        for (int v : adj[u]) {
            if (!vis[v]) self(self, v);
        }
    };
    dfs(dfs, 0);
    assert(visitedCount == 3);

    // 6. <algorithm> & <numeric> utilities
    std::vector<int> v = {10, 20, 20, 30, 40};
    auto lb = std::lower_bound(v.begin(), v.end(), 20);
    auto ub = std::upper_bound(v.begin(), v.end(), 20);
    assert((ub - lb) == 2);
    assert(std::accumulate(v.begin(), v.end(), 0LL) == 120LL);

    std::cout << "stl_and_comparators tests passed.\n";
    return 0;
}
