<div align="center">

# C++ & Data Structures and Algorithms (DSA) Mastery

**Complete C++17/20 & DSA Reference Guide — From Fundamentals to Competitive Programming & Technical Interviews**

[![C++ Build](https://img.shields.io/github/actions/workflow/status/PRINCE7021/dsa-cpp-vault/cpp-build.yml?branch=main&style=for-the-badge&label=C%2B%2B%20Build)](https://github.com/PRINCE7021/dsa-cpp-vault/actions/workflows/cpp-build.yml)
[![C++17/20](https://img.shields.io/badge/C%2B%2B-17%20%2F%2020-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://en.cppreference.com/w/)
[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg?style=for-the-badge)](./LICENSE)
[![Modules](https://img.shields.io/badge/Modules-9%20Comprehensive-success?style=for-the-badge)](#table-of-contents)
[![PRs Welcome](https://img.shields.io/badge/PRs-Welcome-brightgreen.svg?style=for-the-badge)](#how-to-contribute--star)
[![GitHub Stars](https://img.shields.io/github/stars/PRINCE7021/dsa-cpp-vault?style=for-the-badge&color=gold)](https://github.com/PRINCE7021/dsa-cpp-vault/stargazers)

*Curated by **Prince Singh** ([`PRINCE7021`](https://github.com/PRINCE7021)) · Battle-tested C++17/20 DSA Notes & Runnable Vault*

</div>

---

## 1-Minute Quick Start

Clone the vault and compile any `.cpp` implementation or starter template locally with C++20:

```bash
git clone https://github.com/PRINCE7021/dsa-cpp-vault.git
cd dsa-cpp-vault
g++ -std=c++20 -O2 -Wall -Wextra 02-arrays-and-strings/sliding_window.cpp -o main && ./main
```

- **1-Week Crunch / Target Company:** Jump straight to **[Company-Wise LeetCode Mastery Sheet](./COMPANY_PREP.md)** for the **Top 25 Must-Do Questions** and Google, Amazon, Microsoft, Meta, Uber, Atlassian & Adobe breakdowns.
- **30-Day Interview Sprint:** Master **Modules 1, 2, 3, 5, 6, and 9**, then solve problems `#1–#4` of each pattern in the **[100-Problem Mastery Roadmap](./ROADMAP.md)**.
- **60-Day Full Mastery / CP Prep:** Complete all **9 Modules**, use [`templates/cp_template.cpp`](./templates/cp_template.cpp) for timed contests, and check off all 100 problems in [`ROADMAP.md`](./ROADMAP.md).
- **Portability Note:** Every code snippet uses explicit standard C++17/20 headers (`<iostream>`, `<vector>`, `<algorithm>`, etc.) so files compile cleanly on **GCC, Clang (macOS), and MSVC** without relying on non-standard `<bits/stdc++.h>`.

---

## Repository Structure & Folder Index

Browse both the single-page reference below and standalone, CI-verified runnable C++20 files (`int main()` + edge-case assertions) by module:

| Folder / File | Module Coverage | Runnable C++20 Implementations |
| :--- | :--- | :--- |
| [`01-cpp-stl-and-bits/`](./01-cpp-stl-and-bits) | Module 1 | `stl_and_comparators.cpp`, `stl_benchmarks_and_memory.cpp`, `bit_manipulation.cpp` |
| [`02-arrays-and-strings/`](./02-arrays-and-strings) | Module 2 | `sliding_window.cpp`, `two_pointers.cpp`, `kadane_and_prefix_sums.cpp`, `string_matching.cpp` |
| [`03-searching-and-sorting/`](./03-searching-and-sorting) | Module 3 | `binary_search.cpp`, `binary_search_on_answer.cpp`, `sorting_algorithms.cpp` |
| [`04-recursion-backtracking-math/`](./04-recursion-backtracking-math) | Module 4 | `backtracking_patterns.cpp`, `number_theory.cpp` |
| [`05-linked-lists-stacks-queues/`](./05-linked-lists-stacks-queues) | Module 5 | `linked_list_and_lru.cpp`, `monotonic_stack_queue.cpp`, `expression_evaluator.cpp` |
| [`06-trees-and-heaps/`](./06-trees-and-heaps) | Module 6 | `tree_traversals_and_lca.cpp`, `heaps_and_k_way_merge.cpp` |
| [`07-advanced-data-structures/`](./07-advanced-data-structures) | Module 7 | `trie_and_bitwise_trie.cpp`, `dsu.cpp`, `segment_and_fenwick_tree.cpp` |
| [`08-graphs/`](./08-graphs) | Module 8 | `bfs_dfs.cpp`, `topo_sort_and_bipartite.cpp`, `shortest_paths.cpp`, `mst_and_tarjan.cpp` |
| [`09-dynamic-programming/`](./09-dynamic-programming) | Module 9 | `dp_1d_and_knapsack.cpp`, `lcs_lis_grid.cpp`, `advanced_dp.cpp` |
| [`templates/`](./templates) | CP Starter | [`cp_template.cpp`](./templates/cp_template.cpp) (fast I/O, aliases, `CustomHash`, `-DLOCAL` debug macros) |
| [`COMPANY_PREP.md`](./COMPANY_PREP.md) | Company Prep | Top 25 Must-Do + Google, Amazon, Microsoft, Meta, Uber, Atlassian & Adobe sheets |
| [`ROADMAP.md`](./ROADMAP.md) | 100 Problems | Curated 10-pattern checklist with company tags & one-line hints (Easy $\rightarrow$ Hard) |
| [`CONTRIBUTING.md`](./CONTRIBUTING.md) | Guidelines | Local `-std=c++20 -O2 -Wall -Wextra` standards & PR workflow |

---

## Quick Navigation Roadmap

| Track | Target Audience | Recommended Modules | Core Focus |
| :--- | :--- | :--- | :--- |
| **Beginner** | C++ & STL Foundations | [Module 1](#module-1-modern-c1720-essentials-stl--bit-manipulation) | Fast I/O, STL containers/iterators, Big-O, bit manipulation |
| **Intermediate** | Coding Interviews (Easy–Medium) | [Module 2](#module-2-arrays-prefix-sums-sliding-window--string-matching) · [Module 3](#module-3-binary-search--sorting-algorithms) · [Module 4](#module-4-recursion-backtracking--number-theory) · [Module 5](#module-5-linked-lists-stacks-queues--expression-evaluators) | Sliding window, binary search on answer, backtracking, LRU/LFU, expression evaluators |
| **Advanced** | FAANG / Senior SDE Interviews | [Module 6](#module-6-trees-binary-search-trees--heaps) · [Module 8](#module-8-graphs-basic-to-advanced) · [Module 9](#module-9-dynamic-programming-dp-patterns) | Morris traversal, Binary Lifting LCA, Dijkstra/0-1 BFS, DP patterns |
| **Competitive** | ICPC / Codeforces / Hard Rounds | [Module 7](#module-7-advanced-data-structures) · [Module 8](#module-8-graphs-basic-to-advanced) · [Module 9](#module-9-dynamic-programming-dp-patterns) | Trie, Bitwise Trie, DSU, Lazy Segment Tree, Fenwick, Tarjan SCC/Bridges, Bitmask DP |

---

## Master Constraint-to-Complexity & Pattern Lookup Tables

### Constraint-to-Complexity Guide (~$10^8$ Operations / Second Rule)

| Input Size (`N`) | Max Acceptable Time | Typical Algorithms / Patterns |
| :--- | :---: | :--- |
| $N \le 10$ | $O(N!)$ | Backtracking, Permutations, N-Queens |
| $N \le 20$ | $O(2^N)$ / $O(N^2 \cdot 2^N)$ | Bitmask DP (TSP), Subsets, Meet-in-the-Middle |
| $N \le 100$ | $O(N^4)$ | 4D DP, brute-force quadruples |
| $N \le 400$ | $O(N^3)$ | Floyd-Warshall, Interval DP (MCM) |
| $N \le 2\,000 - 5\,000$ | $O(N^2)$ | 2D DP (LCS / Edit Distance), nested loops |
| $N \le 10^5 - 5 \cdot 10^5$ | $O(N \log N)$ or $O(N)$ | Sorting, Binary Search, Heap, Segment Tree, Fenwick, DSU, Dijkstra |
| $N \le 10^6 - 10^7$ | $O(N)$ or $O(N \log \log N)$ | Two Pointers, Sliding Window, Prefix Sum, KMP/Z, Sieve, Monotonic Stack |
| $N \ge 10^9$ | $O(\log N)$ / $O(\sqrt{N})$ / $O(1)$ | Binary Search on Answer, Binary Exponentiation, Math / GCD |

### Problem-Pattern Recognition Matrix (Symptom $\rightarrow$ Data Structure $\rightarrow$ Template)

| Problem Symptom / Clue | Exact Data Structure / Algorithm | Core Module | Target Complexity |
| :--- | :--- | :---: | :---: |
| *"Sorted array"* or *"Minimize the maximum / Maximize the minimum"* | **Binary Search** / **Binary Search on Answer** | [Module 3.1](#31-standard-binary-search-lowerupper-bound--binary-search-on-answer) | $O(\log N)$ / $O(N \log R)$ |
| *"Contiguous subarray/substring with sum or unique constraint"* | **Sliding Window** / **Prefix Sum + HashMap** | [Module 2.1–2.2](#22-two-pointers--sliding-window) | $O(N)$ |
| *"Exact substring occurrences in linear time"* | **KMP** / **Z-Algorithm** / **Rabin-Karp** | [Module 2.3](#23-linear-string-matching-kmp-rabin-karp--z-algorithm) | $O(N + M)$ |
| *"Next greater/smaller element"* or *"Largest area histogram"* | **Monotonic Stack** | [Module 5.2](#52-monotonic-stack-monotonic-queue--expression-evaluators) | $O(N)$ |
| *"Maximum/minimum in every window of size K"* | **Monotonic Deque** | [Module 5.2](#52-monotonic-stack-monotonic-queue--expression-evaluators) | $O(N)$ |
| *"Arithmetic expression parsing / Precedence / Brackets"* | **Infix-to-Postfix / Two-Stack Evaluator** | [Module 5.2](#52-monotonic-stack-monotonic-queue--expression-evaluators) | $O(N)$ |
| *"O(1) Cache eviction by recency / frequency"* | **LRU Cache** / **LFU Cache** | [Module 5.1](#51-singly-doubly-circular-linked-lists--core-algorithms) | $O(1)$ per op |
| *"Top K / Kth largest / Merge K sorted streams"* | **Binary Heap (`priority_queue`)** | [Module 6.4](#64-binary-heaps-heapify-top-k--merge-k-sorted-lists) | $O(N \log K)$ |
| *"Dynamic connectivity / Merging groups / Cycle in undirected graph"* | **Disjoint Set Union (DSU)** | [Module 7.2](#72-disjoint-set-union-dsu) | $O(\alpha(N))$ |
| *"Frequent range sum/min/max queries + point/range updates"* | **Fenwick Tree (BIT)** / **Lazy Segment Tree** | [Module 7.3](#73-segment-tree-with-lazy-propagation--fenwick-tree-bit) | $O(\log N)$ per op |
| *"Prefix matching / Autocomplete / Max XOR of two numbers"* | **Trie** / **Bitwise Trie** | [Module 7.1](#71-trie-prefix-tree--bitwise-trie-maximum-xor) | $O(L)$ / $O(31 \cdot N)$ |
| *"Shortest path in unweighted / 0-1 / positive-weight / negative graph"* | **BFS** / **0-1 BFS** / **Dijkstra** / **Bellman-Ford** | [Module 8.3](#83-shortest-path-algorithms) | $O(V+E)$ to $O(VE)$ |
| *"Task scheduling with dependencies / Course prerequisites"* | **Topological Sort (Kahn's BFS)** | [Module 8.2](#82-cycle-detection--topological-sort-kahns-bfs--dfs) | $O(V + E)$ |
| *"Count ways / Optimal choice over overlapping subproblems"* | **Dynamic Programming** (1D/2D/Knapsack/Bitmask) | [Module 9](#module-9-dynamic-programming-dp-patterns) | Problem-dependent |
| *"All combinations / Permutations / Valid board placements"* | **Backtracking** | [Module 4.1](#41-backtracking-state-space-modeling) | Exponential |

### Memory Limits & Recursion Depth Cheatsheet

Avoid **MLE (Memory Limit Exceeded)** and **Stack Overflow** on $10^5$-node trees/graphs and large 2D DP tables:

| Budget / Limit | Exact Capacity / Calculation | Safe Limit & Actionable Rule |
| :--- | :--- | :--- |
| **256 MB Heap/Global Budget** | $256 \times 1024^2 \approx 2.68 \times 10^8$ bytes | Max **$\approx 6.4 \times 10^7$ `int`s** (4 B) or **$\approx 3.2 \times 10^7$ `long long`s** (8 B) |
| **2D DP `dp[5000][5000]`** | $2.5 \times 10^7 \times 4\text{ B} = 100\text{ MB}$ (`int`), **$200\text{ MB}$ (`long long`)** | Fits 256 MB, but `dp[10000][10000]` (`400–800 MB`) **MLEs** $\rightarrow$ use 1D rolling array ($O(N)$ space) |
| **Segment Tree (`4 * N`)** | For $N = 2 \times 10^5$, `4 * N` `long long`s $= 6.4\text{ MB}$ | Safe in global/heap `vector`, **never** allocate `int seg[4 * 1000000]` on local stack |
| **Call Stack Depth (~1–8 MB)** | ~32–64 B per stack frame $\implies$ **$\approx 10^4–10^5$ frames** | Skewed trees/graphs with $N \ge 10^5$ risk segfault on DFS $\rightarrow$ use **iterative `std::stack` / BFS** |

---

## Master Complexity Comparison Table

| Data Structure / Algorithm | Access / Lookup | Search | Insert | Delete | Space | Key Notes |
| :--- | :---: | :---: | :---: | :---: | :---: | :--- |
| **Dynamic Array (`std::vector`)** | `O(1)` | `O(N)` | `O(1)`* | `O(N)` | `O(N)` | *Amortized `O(1)` at back; `O(N)` middle |
| **Linked List (`std::list`)** | `O(N)` | `O(N)` | `O(1)`* | `O(1)`* | `O(N)` | *Given iterator; poor cache locality |
| **Hash Table (`unordered_map/set`)** | `O(1)` avg | `O(1)` avg | `O(1)` avg | `O(1)` avg | `O(N)` | `O(N)` worst-case under hash collisions |
| **Balanced BST (`map/set`)** | `O(log N)` | `O(log N)` | `O(log N)` | `O(log N)` | `O(N)` | Red-Black Tree; keeps keys sorted |
| **Binary Heap (`priority_queue`)** | `O(1)` top | `O(N)` | `O(log N)` | `O(log N)` top | `O(N)` | `O(N)` to heapify an existing array |
| **Trie (Prefix Tree)** | `O(L)` | `O(L)` | `O(L)` | `O(L)` | `O(N · Σ)` | `L` = word length, `Σ` = alphabet size |
| **Disjoint Set Union (DSU)** | — | `O(α(N))` | `O(α(N))` | — | `O(N)` | `α(N) <= 4` practically constant |
| **Fenwick Tree (BIT)** | — | `O(log N)` prefix | `O(log N)` point | — | `O(N)` | Compact, fast prefix sum + point update |
| **Segment Tree (Lazy)** | — | `O(log N)` range | `O(log N)` range | — | `O(4N)` | Supports arbitrary associative range ops |
| **Binary Search** | — | `O(log N)` | — | — | `O(1)` | Requires monotonic predicate or sorted array |
| **BFS / DFS (Graph)** | — | `O(V + E)` | — | — | `O(V)` | Adjacency list representation |
| **Dijkstra (Binary Heap)** | — | `O((V+E) log V)` | — | — | `O(V + E)` | Non-negative edge weights only |

---

## Table of Contents

- [1-Minute Quick Start](#1-minute-quick-start)
- [Repository Structure & Folder Index](#repository-structure--folder-index)
- [Company-Wise LeetCode Mastery Sheet (`COMPANY_PREP.md`)](./COMPANY_PREP.md) · [100-Problem Roadmap (`ROADMAP.md`)](./ROADMAP.md)
- [Quick Navigation Roadmap](#quick-navigation-roadmap)
- [Master Constraint-to-Complexity & Pattern Lookup Tables](#master-constraint-to-complexity--pattern-lookup-tables)
  - [Memory Limits & Recursion Depth Cheatsheet](#memory-limits--recursion-depth-cheatsheet)
- [Master Complexity Comparison Table](#master-complexity-comparison-table)
- [Module 1: Modern C++17/20 Essentials, STL & Bit Manipulation](#module-1-modern-c1720-essentials-stl--bit-manipulation)
- [Module 2: Arrays, Prefix Sums, Sliding Window & String Matching](#module-2-arrays-prefix-sums-sliding-window--string-matching)
- [Module 3: Binary Search & Sorting Algorithms](#module-3-binary-search--sorting-algorithms)
- [Module 4: Recursion, Backtracking & Number Theory](#module-4-recursion-backtracking--number-theory)
- [Module 5: Linked Lists, Stacks, Queues & Expression Evaluators](#module-5-linked-lists-stacks-queues--expression-evaluators)
- [Module 6: Trees, Binary Search Trees & Heaps](#module-6-trees-binary-search-trees--heaps)
- [Module 7: Advanced Data Structures](#module-7-advanced-data-structures)
- [Module 8: Graphs (Basic to Advanced)](#module-8-graphs-basic-to-advanced)
- [Module 9: Dynamic Programming (DP) Patterns](#module-9-dynamic-programming-dp-patterns)
- [How to Contribute & Star](#how-to-contribute--star)

---

## Module 1: Modern C++17/20 Essentials, STL & Bit Manipulation

> **Runnable Code:** [`01-cpp-stl-and-bits/`](./01-cpp-stl-and-bits) (`stl_and_comparators.cpp`, `stl_benchmarks_and_memory.cpp`, `bit_manipulation.cpp`)

> **Plain-English Intuition (Why This Works?):**
> Choosing a C++ container is like organizing your desk: `vector` and `unordered_map` give instant numbered/labeled drawers (`O(1)` lookup), while `set` and `map` act like a self-alphabetizing filing cabinet (`O(log N)`). Bit manipulation flips individual light switches in a single CPU heartbeat instead of looping over arrays.

Mastering C++ internals prevents subtle TLEs (Time Limit Exceeded), MLEs (Memory Limit Exceeded), and Undefined Behavior (UB) in interviews and contests.

### 1.1 Fast I/O & Competitive Header Setup

Standard C++ streams (`cin`/`cout`) stay synchronized with C's `stdio` (`scanf`/`printf`) by default, and `cin` flushes `cout` before every read. Disabling both cuts I/O time by **5x–10x** on large inputs ($10^5+$ lines).

> [!WARNING]
> Once `ios::sync_with_stdio(false)` is set, **never** mix `cin`/`cout` with `scanf`/`printf` in the same program. Always use `'\n'` instead of `std::endl` (which forces an expensive buffer flush every line).

```cpp
#include <iostream>
// In GCC/CP judges, #include <bits/stdc++.h> includes all standard headers at once.
// On macOS Clang or MSVC, prefer explicit headers (<vector>, <algorithm>, etc.).

void setupFastIO() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
}
```

### 1.2 References vs. Pointers & Memory Layout (Stack vs. Heap)

| Feature | Reference (`T&` / `const T&`) | Pointer (`T*`) |
| :--- | :--- | :--- |
| **Nullability** | Cannot be null (must bind to valid object) | Can be `nullptr` |
| **Rebinding** | Bound permanently on initialization | Can be reassigned to point elsewhere |
| **Arithmetic** | Not allowed | Supports `p + 1`, `p++` (array traversal) |
| **Primary DSA Use** | Passing `vector`/`string` without copying | Linked lists, trees, raw dynamic memory |

```text
+-------------------------------------------------------+
|                   PROCESS MEMORY                      |
|                                                       |
|  [ Stack ]  (Fast, ~1MB–8MB limit, LIFO)              |
|    - Local primitives, small fixed arrays, call frames|
|    - Risk: int a[10000000] inside main() -> Segfault! |
|                                                       |
|  [ Heap ]   (Large, dynamic, managed by STL/new)      |
|    - std::vector, std::string internal buffers        |
|    - Nodes allocated via `new` / `std::make_unique`   |
|                                                       |
|  [ Global / BSS ] (Static storage, zero-initialized)  |
|    - Large static DP/Sieve arrays in CP               |
+-------------------------------------------------------+
```

> [!CAUTION]
> Passing a `vector<int>` by value (`void dfs(vector<int> adj)`) inside a recursion copies the entire array at every call, turning `O(N)` into `O(N^2)`. Always pass read-only containers as `const T&` and mutable state as `T&`.

### 1.3 `const`, `auto`, Structured Bindings, Lambdas & Custom Comparators

Modern C++17/20 makes graph traversals, map iterations, and custom sorting concise without sacrificing performance:

```cpp
#include <algorithm>
#include <functional>
#include <iostream>
#include <map>
#include <queue>
#include <utility>
#include <vector>

struct Task {
    int priority;
    int id;
};

void modernCppDemo() {
    // 1. Structured bindings (C++17): unpack pairs, tuples, structs cleanly
    std::map<std::string, int> freq = {{"apple", 3}, {"banana", 5}};
    for (const auto& [key, count] : freq) {
        std::cout << key << ": " << count << '\n';
    }

    // 2. Custom comparator in std::sort (strict weak ordering: use < or >, NEVER <=)
    std::vector<Task> tasks = {{2, 101}, {5, 102}, {5, 100}};
    std::sort(tasks.begin(), tasks.end(), [](const Task& a, const Task& b) {
        if (a.priority != b.priority) return a.priority > b.priority; // higher priority first
        return a.id < b.id;                                          // tie-break by smaller id
    });

    // 3. Custom comparator in priority_queue (NOTE: priority_queue logic is inverted!)
    // Returns true if `a` has LOWER priority than `b` (i.e., `a` sinks below `b`).
    auto cmp = [](const Task& a, const Task& b) {
        return a.priority > b.priority; // Min-heap by priority
    };
    std::priority_queue<Task, std::vector<Task>, decltype(cmp)> minHeap(cmp);
    minHeap.push({2, 101});
    minHeap.push({1, 102});

    // 4. Recursive lambda using generic self-reference (zero std::function overhead)
    std::vector<std::vector<int>> adj(4);
    std::vector<bool> vis(4, false);
    auto dfs = [&](auto&& self, int u) -> void {
        vis[u] = true;
        for (int v : adj[u]) {
            if (!vis[v]) self(self, v);
        }
    };
    dfs(dfs, 0);
}
```

> [!IMPORTANT]
> **Strict Weak Ordering Rule:** Comparators for `std::sort`, `std::set`, and `std::priority_queue` **must** return `false` when two elements are equal (`cmp(x, x) == false`). Using `<=` or `>=` causes out-of-bounds memory reads and crashes!

### 1.4 Complete C++ STL Cheatsheet

#### Containers Quick Reference

| Container | Header | Underlying Structure | Key Operations & Complexity | Best Use Case |
| :--- | :--- | :--- | :--- | :--- |
| `vector<T>` | `<vector>` | Dynamic contiguous array | `push_back` `O(1)`*, `[]` `O(1)`, `insert/erase` `O(N)` | Default sequence container, adjacency lists |
| `array<T, N>` | `<array>` | Fixed stack array | `[]` `O(1)`, `size()` `O(1)` | Fixed-size tuples (e.g., 26 letters, 4 dirs) |
| `deque<T>` | `<deque>` | Chunked array blocks | `push/pop_front & back` `O(1)`, `[]` `O(1)` | Sliding window max, 0-1 BFS |
| `list<T>` | `<list>` | Doubly linked list | `splice/erase(it)` `O(1)` | LRU Cache (`O(1)` node move via iterator) |
| `stack<T>` | `<stack>` | Adapter (default `deque`) | `push`, `pop`, `top` `O(1)` | Monotonic stack, DFS, expression parsing |
| `queue<T>` | `<queue>` | Adapter (default `deque`) | `push`, `pop`, `front` `O(1)` | BFS, Kahn's topological sort |
| `priority_queue<T>` | `<queue>` | Binary heap on `vector` | `top` `O(1)`, `push/pop` `O(log N)` | Dijkstra, Prim's, Top-K, scheduling |
| `set<T>` / `multiset<T>` | `<set>` | Red-Black Tree | `insert/erase/find/lower_bound` `O(log N)` | Dynamic sorted order, duplicates (`multiset`) |
| `unordered_set<T>` | `<unordered_set>` | Hash table (chaining) | `insert/erase/find` `O(1)` avg, `O(N)` worst | Fast membership checks |
| `map<K, V>` | `<map>` | Red-Black Tree | `[]/find/lower_bound` `O(log N)` | Sorted key-value pairs, coordinate compression |
| `unordered_map<K, V>` | `<unordered_map>` | Hash table | `[]/find` `O(1)` avg, `O(N)` worst | Frequency counting, memoization |
| `pair<A, B>` / `tuple` | `<utility>` / `<tuple>` | Fixed aggregate | Lexicographical `<` comparison `O(1)` | Coordinates, weighted graph edges |

<details>
<summary><strong>Deep Dive: STL Min-Heap, Multiset Erase Gotcha, Custom Hash (Anti-Hack) & &lt;algorithm&gt; Utilities</strong></summary>

1. **Min-Heap Shorthand:**
   ```cpp
   #include <functional>
   #include <queue>
   #include <vector>

   std::priority_queue<int, std::vector<int>, std::greater<int>> minPQ;
   ```
2. **`multiset::erase` Gotcha:** Calling `ms.erase(val)` deletes **all** occurrences of `val` in `O(log N + count)`. To delete **one** occurrence:
   ```cpp
   #include <set>

   void eraseOne(std::multiset<int>& ms, int val) {
       if (auto it = ms.find(val); it != ms.end()) {
           ms.erase(it); // O(log N), removes single element
       }
   }
   ```
3. **Anti-Hash Collision Protection (`splitmix64`) for `unordered_map`:** Standard `std::hash<long long>` is identity on many GCC/libstdc++ builds, allowing adversarial tests to trigger `O(N^2)`. Wrap keys with a randomized hash:
   ```cpp
   #include <chrono>
   #include <cstdint>
   #include <unordered_map>

   struct CustomHash {
       static uint64_t splitmix64(uint64_t x) {
           x += 0x9e3779b97f4a7c15ULL;
           x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
           x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
           return x ^ (x >> 31);
       }
       size_t operator()(uint64_t x) const {
           static const uint64_t FIXED_RANDOM =
               std::chrono::steady_clock::now().time_since_epoch().count();
           return splitmix64(x + FIXED_RANDOM);
       }
   };
   // Usage: std::unordered_map<long long, int, CustomHash> safeMap;
   ```
4. **Essential `<algorithm>` & `<numeric>` Utilities:**
   ```cpp
   #include <algorithm>
   #include <numeric>
   #include <vector>

   long long stlAlgorithmsDemo() {
       std::vector<int> v = {10, 20, 20, 30, 40};
       // lower_bound: first element >= 20; upper_bound: first element > 20
       auto lb = std::lower_bound(v.begin(), v.end(), 20); // index 1
       auto ub = std::upper_bound(v.begin(), v.end(), 20); // index 3
       int count20 = static_cast<int>(ub - lb);            // 2

       // Accumulate (CAUTION: pass 0LL when sum may exceed INT_MAX!)
       long long total = std::accumulate(v.begin(), v.end(), 0LL);

       // Permutations (sort first to iterate through all unique permutations)
       std::vector<int> p = {1, 2, 3};
       do {
           // process p
       } while (std::next_permutation(p.begin(), p.end()));
       return total + count20;
   }
   ```

</details>

#### Iterators & Invalidation Rules

| Container | Iterator Category | Supports `it + k`? | Invalidation on Insert / Erase |
| :--- | :--- | :---: | :--- |
| `vector<T>` | Random Access | Yes (`O(1)`) | Insert/reallocation invalidates **all** iterators; erase invalidates from point of erase onward |
| `deque<T>` | Random Access | Yes (`O(1)`) | Insert at middle invalidates all; `push_front`/`push_back` invalidates iterators (pointers/refs remain valid) |
| `list<T>` | Bidirectional | No (`std::next`) | Insert/erase **never** invalidates other nodes' iterators (except erased element) |
| `set` / `map` | Bidirectional | No (`++it`/`--it`) | Insert/erase **never** invalidates iterators to other elements |
| `unordered_map/set` | Forward | No (`++it` only) | Rehash on insert invalidates iterators; erase invalidates only the erased element |

> [!CAUTION]
> Never erase from a container inside a range-based `for` loop (`for (auto x : s) s.erase(x)`). Use `it = container.erase(it);` in a `while` loop so you advance to the next valid iterator safely.

### 1.5 Asymptotic Notation, Amortized Analysis & Master Theorem

- **Big-$O$ ($f(n) = O(g(n))$):** Asymptotic **upper bound** (worst-case ceiling).
- **Big-$\Omega$ ($f(n) = \Omega(g(n))$):** Asymptotic **lower bound** (at least this fast/slow).
- **Big-$\Theta$ ($f(n) = \Theta(g(n))$):** Tight bound (both $O$ and $\Omega$).

**Amortized Analysis** averages the cost of a sequence of operations over the worst-case total cost:
- `std::vector::push_back`: When capacity doubles ($1, 2, 4, \dots, N$), total copies are $1 + 2 + 4 + \dots + N < 2N$. Thus, $N$ insertions cost $O(N)$ total $\implies O(1)$ amortized per push.
- **Disjoint Set Union (DSU)** with Path Compression + Union by Size runs in $O(\alpha(N))$ amortized time per operation.

**Master Theorem Intuition:** For recurrences $T(n) = a\,T(n/b) + f(n)$ where $a \ge 1, b > 1$, compare $f(n)$ against the leaf work $n^{\log_b a}$:

| Case | Condition | Result $T(n)$ | Classic Example |
| :--- | :--- | :--- | :--- |
| **Case 1 (Leaves dominate)** | $f(n) = O(n^{\log_b a - \epsilon})$ | $\Theta(n^{\log_b a})$ | Karatsuba: $a=3, b=2, f(n)=n \implies \Theta(n^{\log_2 3})$ |
| **Case 2 (Balanced levels)** | $f(n) = \Theta(n^{\log_b a} \log^k n)$ | $\Theta(n^{\log_b a} \log^{k+1} n)$ | Merge Sort: $a=2, b=2, f(n)=n \implies \Theta(n \log n)$ |
| **Case 3 (Root dominates)** | $f(n) = \Omega(n^{\log_b a + \epsilon})$ | $\Theta(f(n))$ | Quickselect avg: $T(n) = T(n/2) + n \implies \Theta(n)$ |

### 1.6 Bit Manipulation & Bitmasking

Bit operations execute in a single CPU cycle ($O(1)$). Always prefer `1ULL << k` or `1LL << k` when $k \ge 31$ because shifting a 32-bit signed `1 << 31` is **Undefined Behavior** in C++.

| Operation | Expression | Explanation |
| :--- | :--- | :--- |
| Check $k$-th bit | `(x >> k) & 1` | Shifts $k$-th bit to LSB and masks |
| Set $k$-th bit | `x \| (1ULL << k)` | Turns $k$-th bit ON |
| Clear $k$-th bit | `x & ~(1ULL << k)` | Turns $k$-th bit OFF |
| Toggle $k$-th bit | `x ^ (1ULL << k)` | Flips $k$-th bit |
| Clear lowest set bit | `x & (x - 1)` | Core of Brian Kernighan's popcount |
| Isolate lowest set bit | `x & -x` | Core of Fenwick Tree (BIT) |
| Check power of 2 | `x > 0 && (x & (x - 1)) == 0` | Only 1 bit set in positive integer |
| Swap without temp | `a ^= b; b ^= a; a ^= b;` | Only if `&a != &b` (fails if aliased!) |

```cpp
#include <vector>

// Brian Kernighan's Algorithm: counts set bits in O(number of set bits)
int countSetBits(unsigned int x) {
    int count = 0;
    while (x) {
        x &= (x - 1); // drops the lowest set bit
        ++count;
    }
    return count;
}

// XOR Trick: every element appears twice except one. Time: O(N), Space: O(1)
int singleNumber(const std::vector<int>& nums) {
    int ans = 0;
    for (int x : nums) ans ^= x; // x ^ x == 0, x ^ 0 == x
    return ans;
}

// Bitmasking Subsets: generates all 2^N subsets. Time: O(N * 2^N)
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
```

> [!WARNING]
> **Interview & Contest Pitfalls (Module 1):**
> - **Codeforces `unordered_map` Anti-Hash TLE:** Default `std::hash<long long>` in libstdc++ is the identity function—adversarial tests force $O(N^2)$ collisions. Always pass `CustomHash` (`splitmix64`) or use `std::sort` / `gp_hash_table`.
> - **Signed Shift Undefined Behavior:** `1 << 31` on a 32-bit signed `int` is UB in C++. Always write `1ULL << k` or `1LL << k`.
> - **XOR Self-Swap Aliasing Bug:** `a ^= b; b ^= a; a ^= b;` zeros out the variable if `&a == &b` (common when swapping `arr[i]` and `arr[j]` with `i == j`).
> - **Iterator Invalidation:** Erasing from a `std::vector` or `std::set` inside `for (auto x : c)` causes UB. Use `it = c.erase(it);` in a `while` loop.

<details>
<summary><strong>Top Interview Variations (Module 1: STL, Comparators & Bitmasks)</strong></summary>

1. **Single Number II / III (LeetCode 137 / 260):** Generalize `x ^ x = 0` by counting bits mod 3 or splitting elements by the lowest differing set bit `diff & -diff`.
2. **Custom Multi-Key Sorting (Rank Teams by Votes / Largest Number):** Combine custom comparator lambdas with strict weak ordering (`a + b > b + a` for string concatenation).
3. **Time Based Key-Value Store / Stock Price Fluctuation:** Pair `unordered_map` with sorted `vector` + `upper_bound` or `multiset` for `O(log N)` historical/extrema queries.
4. **Subset Bitmask Enumeration with Duplicate Pruning:** Sort first or deduplicate generated masks when elements repeat.

</details>

---

## Module 2: Arrays, Prefix Sums, Sliding Window & String Matching

> **Runnable Code:** [`02-arrays-and-strings/`](./02-arrays-and-strings) (`sliding_window.cpp`, `two_pointers.cpp`, `kadane_and_prefix_sums.cpp`, `string_matching.cpp`)

> **Plain-English Intuition (Why This Works?):**
> Prefix sums work like a car odometer: instead of re-driving a trip to measure distance between two cities, you just subtract `odometer[end] - odometer[start]`. A sliding window is a moving train window—as you roll one seat forward, you only add the new scenery entering the front and drop what just left the back.

### 2.1 Prefix Sums (1D/2D & Difference Array), Kadane's, Dutch National Flag & Boyer-Moore

#### 1D & 2D Prefix Sums
Precompute cumulative sums so any subarray/submatrix sum query answers in **$O(1)$**.

```text
2D Prefix Sum Inclusion-Exclusion:
  pref[r][c] = grid[r-1][c-1] + pref[r-1][c] + pref[r][c-1] - pref[r-1][c-1]
  Query (r1, c1) to (r2, c2) [0-indexed inclusive]:
  sum = pref[r2+1][c2+1] - pref[r1][c2+1] - pref[r2+1][c1] + pref[r1][c1]
```

```cpp
#include <algorithm>
#include <vector>

// 2D Prefix Sum structure: Build O(R*C), Query O(1)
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
```

#### Kadane's Algorithm, Dutch National Flag & Boyer-Moore Majority Vote

> [!WARNING]
> **Edge Cases:**
> 1. **Kadane's:** Initializing `best = 0` fails when all numbers are negative! Initialize `best = nums[0]` and `cur = nums[0]`.
> 2. **Boyer-Moore:** If a majority element (`> N/2` occurrences) is *not* guaranteed to exist, you **must** run a second `O(N)` pass to verify the candidate's actual count.

```cpp
#include <algorithm>
#include <utility>
#include <vector>

// Kadane's Algorithm: Max Subarray Sum. Time: O(N), Space: O(1)
long long maxSubarraySum(const std::vector<int>& nums) {
    long long cur = nums[0], best = nums[0];
    for (size_t i = 1; i < nums.size(); ++i) {
        cur = std::max<long long>(nums[i], cur + nums[i]);
        best = std::max(best, cur);
    }
    return best;
}

// Dutch National Flag: Sort 0s, 1s, 2s in-place. Time: O(N), Space: O(1)
// Invariant: [0..low-1]=0, [low..mid-1]=1, [mid..high]=unknown, [high+1..n-1]=2
void sortColors(std::vector<int>& nums) {
    int low = 0, mid = 0, high = static_cast<int>(nums.size()) - 1;
    while (mid <= high) {
        if (nums[mid] == 0) {
            std::swap(nums[low++], nums[mid++]);
        } else if (nums[mid] == 1) {
            ++mid;
        } else {
            std::swap(nums[mid], nums[high--]); // Do NOT increment mid; swapped element is unseen
        }
    }
}

// Boyer-Moore Majority Vote (> N/2). Time: O(N), Space: O(1)
int majorityElement(const std::vector<int>& nums) {
    int candidate = 0, votes = 0;
    for (int x : nums) {
        if (votes == 0) candidate = x;
        votes += (x == candidate) ? 1 : -1;
    }
    // Verification pass (required if existence isn't guaranteed)
    int freq = 0;
    for (int x : nums) if (x == candidate) ++freq;
    return (freq > static_cast<int>(nums.size()) / 2) ? candidate : -1;
}
```

### 2.2 Two Pointers & Sliding Window

```text
Converging Two Pointers (Sorted Two Sum):
  [ 1,  3,  5,  8,  12 ]
    ^                ^
   left            right   (sum = 13 > target? right-- : left++)

Variable Sliding Window (Longest Subarray with Condition):
  [ a,  b, [c,  d,  e], f ]
            ^       ^
          left    right    (expand right; while invalid, shrink left++)
```

```cpp
#include <algorithm>
#include <string>
#include <unordered_map>
#include <vector>

// Fixed-Size Sliding Window: Max sum of subarray of size k. Time: O(N), Space: O(1)
long long maxSumFixedWindow(const std::vector<int>& nums, int k) {
    long long windowSum = 0, best = 0;
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        windowSum += nums[i];
        if (i >= k) windowSum -= nums[i - k];
        if (i >= k - 1) best = (i == k - 1) ? windowSum : std::max(best, windowSum);
    }
    return best;
}

// Variable Sliding Window: Longest substring without repeating chars. Time: O(N), Space: O(1)
int lengthOfLongestSubstring(const std::string& s) {
    std::vector<int> lastSeen(256, -1);
    int left = 0, best = 0;
    for (int right = 0; right < static_cast<int>(s.size()); ++right) {
        unsigned char ch = static_cast<unsigned char>(s[right]);
        if (lastSeen[ch] >= left) {
            left = lastSeen[ch] + 1;
        }
        lastSeen[ch] = right;
        best = std::max(best, right - left + 1);
    }
    return best;
}
```

### 2.3 Linear String Matching (KMP, Rabin-Karp & Z-Algorithm)

- **KMP (Knuth-Morris-Pratt):** Builds the Longest Prefix Suffix (`lps`) array in $O(M)$ so the text pointer **never moves backward**. Total time: **$O(N + M)$** deterministic.
- **Rabin-Karp:** Uses a **rolling hash** to compare pattern and window hashes in $O(1)$, verifying character-by-character only on hash match. Average: **$O(N + M)$**, worst-case $O(NM)$ on hash collisions (mitigate with double hashing).
- **Z-Algorithm:** Builds `z[i]` = length of the longest substring starting at `i` that matches a prefix of the string in **$O(N + M)$** using a sliding `[l, r]` Z-box. Run on `pat + '\x01' + text`; any index where `z[i] == m` is a match!

```cpp
#include <algorithm>
#include <string>
#include <vector>

// KMP Algorithm: returns all 0-indexed match start positions. Time: O(N + M), Space: O(M)
std::vector<int> kmpSearch(const std::string& text, const std::string& pat) {
    int n = static_cast<int>(text.size()), m = static_cast<int>(pat.size());
    if (m == 0 || m > n) return {};

    std::vector<int> lps(m, 0);
    for (int i = 1, len = 0; i < m; ) {
        if (pat[i] == pat[len]) {
            lps[i++] = ++len;
        } else if (len > 0) {
            len = lps[len - 1];
        } else {
            lps[i++] = 0;
        }
    }

    std::vector<int> matches;
    for (int i = 0, j = 0; i < n; ) {
        if (text[i] == pat[j]) {
            ++i; ++j;
            if (j == m) {
                matches.push_back(i - m);
                j = lps[j - 1];
            }
        } else if (j > 0) {
            j = lps[j - 1];
        } else {
            ++i;
        }
    }
    return matches;
}

// Rabin-Karp Rolling Hash Search. Avg Time: O(N + M), Space: O(1)
std::vector<int> rabinKarp(const std::string& text, const std::string& pat) {
    int n = static_cast<int>(text.size()), m = static_cast<int>(pat.size());
    if (m == 0 || m > n) return {};

    constexpr long long BASE = 31;
    constexpr long long MOD = 1'000'000'007LL;

    long long patHash = 0, winHash = 0, power = 1;
    for (int i = 0; i < m - 1; ++i) power = (power * BASE) % MOD;

    for (int i = 0; i < m; ++i) {
        patHash = (patHash * BASE + (pat[i] - 'a' + 1)) % MOD;
        winHash = (winHash * BASE + (text[i] - 'a' + 1)) % MOD;
    }

    std::vector<int> matches;
    for (int i = 0; i <= n - m; ++i) {
        if (patHash == winHash && text.compare(i, m, pat) == 0) {
            matches.push_back(i);
        }
        if (i < n - m) {
            winHash = (winHash - (text[i] - 'a' + 1) * power % MOD + MOD) % MOD;
            winHash = (winHash * BASE + (text[i + m] - 'a' + 1)) % MOD;
        }
    }
    return matches;
}

// Z-Algorithm: returns all 0-indexed match start positions. Time: O(N + M), Space: O(N + M)
std::vector<int> zAlgorithmSearch(const std::string& text, const std::string& pat) {
    int m = static_cast<int>(pat.size());
    if (m == 0 || m > static_cast<int>(text.size())) return {};

    std::string combined = pat + '\x01' + text;
    int len = static_cast<int>(combined.size());
    std::vector<int> z(len, 0);
    for (int i = 1, l = 0, r = 0; i < len; ++i) {
        if (i <= r) z[i] = std::min(r - i + 1, z[i - l]);
        while (i + z[i] < len && combined[z[i]] == combined[i + z[i]]) ++z[i];
        if (i + z[i] - 1 > r) { l = i; r = i + z[i] - 1; }
    }

    std::vector<int> matches;
    for (int i = m + 1; i < len; ++i) {
        if (z[i] == m) matches.push_back(i - m - 1);
    }
    return matches;
}
```

<details>
<summary><strong>Dry Run: KMP LPS Fallback vs. Z-Box Reuse</strong></summary>

- **KMP on `pat = "ababc"`:**
  - `i=0`: `lps[0] = 0`
  - `i=1 ('b')`: mismatch `'b' != 'a'` -> `lps[1] = 0`
  - `i=2 ('a')`: matches `pat[0]` -> `len=1`, `lps[2] = 1`
  - `i=3 ('b')`: matches `pat[1]` -> `len=2`, `lps[3] = 2`
  - `i=4 ('c')`: mismatch `'c' != pat[2] ('a')` -> fallback `len = lps[1] = 0` -> `lps[4] = 0`
- **Z-Box on `"aba#ababa"`:**
  - At `i = 4`, Z-box `[4, 6]` matches `"aba"` (`z[4] = 3`). At `i = 6`, since `6 <= r`, we initialize `z[6] = min(1, z[2]) = 1` and extend to `3` in `O(1)` amortized!

</details>

> [!WARNING]
> **Interview & Contest Pitfalls (Module 2):**
> - **Kadane's All-Negative Bug:** Setting `best = 0` returns `0` instead of the largest negative element (e.g., `{-5, -2, -9}`). Always initialize `cur = best = nums[0]`.
> - **Sliding Window Shrinking:** Use `while (invalid)` rather than `if (invalid)` for variable windows—one step of `left++` may not restore validity.
> - **Rabin-Karp Negative Rolling Hash:** Subtracting the outgoing character hash in C++ can go negative; always add `+ MOD` before `% MOD`.
> - **Delimiter Collision in Z-Algorithm:** Never use `'#'` or `'$'` as a separator if the input text may contain punctuation; use `'\x01'` or check character set bounds.

<details>
<summary><strong>Top Interview Variations (Module 2: Arrays, Windows & Strings)</strong></summary>

1. **Maximum Sum Circular Subarray (LeetCode 918):** Answer is `max(maxKadane, totalSum - minKadane)` (handle the all-negative edge case where `totalSum == minKadane`!).
2. **Maximum Product Subarray (LeetCode 152):** Track both `curMax` and `curMin` at every step because multiplying by a negative number flips min into max.
3. **Subarray Sum Equals K (LeetCode 560) / Contiguous Array (LeetCode 525):** Pair running prefix sums with an `unordered_map` counting earlier prefix states (`pref - k`).
4. **Minimum Window Substring (LeetCode 76) / Permutation in String (LeetCode 567):** Track a `formed == required` counter so shrinking the left edge runs in `O(1)` per move.

</details>

---

## Module 3: Binary Search & Sorting Algorithms

> **Runnable Code:** [`03-searching-and-sorting/`](./03-searching-and-sorting) (`binary_search.cpp`, `binary_search_on_answer.cpp`, `sorting_algorithms.cpp`)

> **Plain-English Intuition (Why This Works?):**
> Binary Search works like looking up a name in a phonebook: opening to the middle immediately eliminates half the remaining pages in one glance. **Binary Search on Answer** flips the question—instead of searching an array, you guess a candidate answer (like truck capacity) and check if it works, cutting the search range in half each step.

### 3.1 Standard Binary Search, Lower/Upper Bound & Binary Search on Answer

Whenever a predicate `can(x)` is **monotonic** (`false, false, ..., true, true` or vice versa), you can binary search the answer space in $O(\log(\text{Range}) \cdot \text{Cost}(\text{can}))$.

> [!TIP]
> Always compute `mid = lo + (hi - lo) / 2` to prevent signed integer overflow when `lo + hi > INT_MAX`.

```cpp
#include <algorithm>
#include <numeric>
#include <vector>

// Standard Binary Search + Lower Bound. Time: O(log N), Space: O(1)
int lowerBound(const std::vector<int>& nums, int target) {
    int lo = 0, hi = static_cast<int>(nums.size()); // [lo, hi) half-open
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (nums[mid] >= target) hi = mid;
        else lo = mid + 1;
    }
    return lo;
}

// Binary Search on Answer Template (e.g., Ship Packages Within D Days)
// Monotonicity: if capacity `cap` works, any capacity > `cap` also works.
int minShipCapacity(const std::vector<int>& weights, int days) {
    int lo = *std::max_element(weights.begin(), weights.end());
    int hi = std::accumulate(weights.begin(), weights.end(), 0);

    auto canShip = [&](int cap) -> bool {
        int usedDays = 1, curLoad = 0;
        for (int w : weights) {
            if (curLoad + w > cap) {
                ++usedDays;
                curLoad = 0;
            }
            curLoad += w;
        }
        return usedDays <= days;
    };

    int ans = hi;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (canShip(mid)) {
            ans = mid;
            hi = mid - 1; // try smaller capacity
        } else {
            lo = mid + 1;
        }
    }
    return ans;
}
```

### 3.2 Sorting Algorithms Comparison Table & Implementations

| Algorithm | Best | Average | Worst | Space | Stable? | Notes |
| :--- | :---: | :---: | :---: | :---: | :---: | :--- |
| **Merge Sort** | $O(N \log N)$ | $O(N \log N)$ | $O(N \log N)$ | $O(N)$ | Yes | Ideal for linked lists & inversion count |
| **Quick Sort** | $O(N \log N)$ | $O(N \log N)$ | $O(N^2)$ | $O(\log N)$ | No | Fastest in practice (cache-friendly); randomize pivot |
| **Heap Sort** | $O(N \log N)$ | $O(N \log N)$ | $O(N \log N)$ | $O(1)$ | No | Used in `std::sort` fallback (Introsort) |
| **Counting Sort** | $O(N + K)$ | $O(N + K)$ | $O(N + K)$ | $O(K)$ | Yes | Non-comparison; great when range $K$ is small |
| **Radix Sort** | $O(d(N + B))$ | $O(d(N + B))$ | $O(d(N + B))$ | $O(N + B)$ | Yes | Sorts 32/64-bit ints in linear passes ($d$ digits) |

<details>
<summary><strong>Code: Merge Sort, Randomized Quick Sort, Heap Sort, Counting Sort & Radix Sort</strong></summary>

```cpp
#include <algorithm>
#include <cstdlib>
#include <utility>
#include <vector>

void mergeSort(std::vector<int>& a, int l, int r, std::vector<int>& tmp) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSort(a, l, m, tmp);
    mergeSort(a, m + 1, r, tmp);
    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r) tmp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= m) tmp[k++] = a[i++];
    while (j <= r) tmp[k++] = a[j++];
    for (int p = l; p <= r; ++p) a[p] = tmp[p];
}

int partition(std::vector<int>& a, int l, int r) {
    int pivotIdx = l + std::rand() % (r - l + 1);
    std::swap(a[pivotIdx], a[r]);
    int pivot = a[r], i = l;
    for (int j = l; j < r; ++j) {
        if (a[j] < pivot) std::swap(a[i++], a[j]);
    }
    std::swap(a[i], a[r]);
    return i;
}

void quickSort(std::vector<int>& a, int l, int r) {
    if (l >= r) return;
    int p = partition(a, l, r);
    quickSort(a, l, p - 1);
    quickSort(a, p + 1, r);
}

void heapSort(std::vector<int>& a) {
    auto siftDown = [&](int n, int i) {
        while (true) {
            int largest = i, l = 2 * i + 1, r = 2 * i + 2;
            if (l < n && a[l] > a[largest]) largest = l;
            if (r < n && a[r] > a[largest]) largest = r;
            if (largest == i) break;
            std::swap(a[i], a[largest]);
            i = largest;
        }
    };
    int n = static_cast<int>(a.size());
    for (int i = n / 2 - 1; i >= 0; --i) siftDown(n, i);
    for (int i = n - 1; i > 0; --i) {
        std::swap(a[0], a[i]);
        siftDown(i, 0);
    }
}

void radixSort(std::vector<int>& a) {
    if (a.empty()) return;
    std::vector<int> out(a.size());
    for (int shift = 0; shift < 32; shift += 8) {
        int count[256] = {0};
        for (int x : a) ++count[(x >> shift) & 0xFF];
        for (int i = 1; i < 256; ++i) count[i] += count[i - 1];
        for (int i = static_cast<int>(a.size()) - 1; i >= 0; --i) {
            out[--count[(a[i] >> shift) & 0xFF]] = a[i];
        }
        a.swap(out);
    }
}
```

</details>

> [!WARNING]
> **Interview & Contest Pitfalls (Module 3):**
> - **Binary Search Infinite Loop:** With `while (lo < hi)`, setting `lo = mid` (instead of `lo = mid + 1`) loops forever when `hi == lo + 1` unless you bias `mid = lo + (hi - lo + 1) / 2`.
> - **`hi = n` vs `hi = n - 1`:** Use half-open `[0, n)` for `lowerBound` so "not found / insert at end" cleanly returns `n`.
> - **QuickSort Worst-Case:** Fixed last-element pivot hits $O(N^2)$ on already-sorted or all-equal arrays—always randomize the pivot or use `std::sort`.

<details>
<summary><strong>Top Interview Variations (Module 3: Binary Search & Sorting)</strong></summary>

1. **Search in Rotated Sorted Array I & II (LeetCode 33 / 81):** One half `[lo..mid]` or `[mid..hi]` is always sorted—check if `target` lies inside it (shrink `lo++/hi--` on duplicates).
2. **Koko Eating Bananas / Split Array Largest Sum / Magnetic Force Between Two Balls:** Classic "Minimize the Maximum" or "Maximize the Minimum" Binary Search on Answer.
3. **Count Inversions / Reverse Pairs (Merge Sort):** Count `mid - i + 1` cross-inversions during the merge step in `O(N log N)`.
4. **Kth Largest Element via Quickselect:** Recurse into only the partition side containing index `n - k` for `O(N)` average time.

</details>

---

## Module 4: Recursion, Backtracking & Number Theory

> **Runnable Code:** [`04-recursion-backtracking-math/`](./04-recursion-backtracking-math) (`backtracking_patterns.cpp`, `number_theory.cpp`)

> **Plain-English Intuition (Why This Works?):**
> Backtracking explores a maze by dropping a breadcrumb at every fork, walking down one hallway, and picking the breadcrumb back up ("unchoosing") as soon as you hit a dead end. Modular arithmetic wraps numbers around a clock face (`mod M`) so huge powers compute cleanly without ever overflowing 64-bit integers.

### 4.1 Backtracking State-Space Modeling

Every backtracking algorithm follows the **Choose $\rightarrow$ Explore $\rightarrow$ Unchoose** blueprint on an implicit recursion tree.

```mermaid
flowchart TD
    Root["[] (idx=0)"] -->|"Include 1"| A["[1] (idx=1)"]
    Root -->|"Skip 1"| B["[] (idx=1)"]
    A -->|"Include 2"| C["[1,2]"]
    A -->|"Skip 2"| D["[1]"]
    B -->|"Include 2"| E["[2]"]
    B -->|"Skip 2"| F["[]"]
```

```cpp
#include <algorithm>
#include <string>
#include <vector>

// 1. Subsets (Power Set). Time: O(N * 2^N), Space: O(N) recursion
void subsetsDfs(int idx, const std::vector<int>& nums,
                std::vector<int>& cur, std::vector<std::vector<int>>& res) {
    if (idx == static_cast<int>(nums.size())) {
        res.push_back(cur);
        return;
    }
    cur.push_back(nums[idx]);                  // Choose
    subsetsDfs(idx + 1, nums, cur, res);       // Explore
    cur.pop_back();                            // Unchoose
    subsetsDfs(idx + 1, nums, cur, res);       // Skip
}

// 2. Permutations. Time: O(N * N!), Space: O(N)
void permuteDfs(int idx, std::vector<int>& nums, std::vector<std::vector<int>>& res) {
    if (idx == static_cast<int>(nums.size())) {
        res.push_back(nums);
        return;
    }
    for (int i = idx; i < static_cast<int>(nums.size()); ++i) {
        std::swap(nums[idx], nums[i]);
        permuteDfs(idx + 1, nums, res);
        std::swap(nums[idx], nums[i]);
    }
}

// 3. Combination Sum (Unlimited reuse of elements). Time: Exponential
void combSumDfs(int idx, int target, const std::vector<int>& cand,
                std::vector<int>& cur, std::vector<std::vector<int>>& res) {
    if (target == 0) {
        res.push_back(cur);
        return;
    }
    for (int i = idx; i < static_cast<int>(cand.size()); ++i) {
        if (cand[i] > target) break; // Prune when sorted
        cur.push_back(cand[i]);
        combSumDfs(i, target - cand[i], cand, cur, res); // `i` allows reuse
        cur.pop_back();
    }
}

// 4. N-Queens using O(1) bitmask/boolean diagonal checks. Time: O(N!)
void solveNQueensDfs(int r, int n, std::vector<std::string>& board,
                     std::vector<bool>& col, std::vector<bool>& diag1,
                     std::vector<bool>& diag2, std::vector<std::vector<std::string>>& res) {
    if (r == n) {
        res.push_back(board);
        return;
    }
    for (int c = 0; c < n; ++c) {
        if (col[c] || diag1[r - c + n - 1] || diag2[r + c]) continue;
        col[c] = diag1[r - c + n - 1] = diag2[r + c] = true;
        board[r][c] = 'Q';
        solveNQueensDfs(r + 1, n, board, col, diag1, diag2, res);
        board[r][c] = '.';
        col[c] = diag1[r - c + n - 1] = diag2[r + c] = false;
    }
}

// 5. Sudoku Solver. Time: O(9^(empty cells)) worst-case with heavy pruning
bool solveSudoku(std::vector<std::vector<char>>& board) {
    for (int r = 0; r < 9; ++r) {
        for (int c = 0; c < 9; ++c) {
            if (board[r][c] != '.') continue;
            for (char ch = '1'; ch <= '9'; ++ch) {
                bool valid = true;
                for (int k = 0; k < 9; ++k) {
                    if (board[r][k] == ch || board[k][c] == ch ||
                        board[3 * (r / 3) + k / 3][3 * (c / 3) + k % 3] == ch) {
                        valid = false;
                        break;
                    }
                }
                if (valid) {
                    board[r][c] = ch;
                    if (solveSudoku(board)) return true;
                    board[r][c] = '.';
                }
            }
            return false; // No digit works here -> backtrack
        }
    }
    return true;
}
```

### 4.2 Number Theory & Modular Arithmetic

- **Sieve of Eratosthenes:** Marks composites starting from $p^2$. Time: **$O(N \log \log N)$**, Space: $O(N)$.
- **Euclidean GCD / LCM:** $\gcd(a, b) = \gcd(b, a \bmod b)$ in **$O(\log \min(a, b))$**. Compute `lcm(a, b)` as `(a / gcd(a, b)) * b` to avoid overflow!
- **Modular Exponentiation & Inverse:** Compute $a^e \bmod M$ in **$O(\log e)$**. When $M$ is prime, Fermat's Little Theorem gives $a^{-1} \equiv a^{M-2} \pmod M$.

```cpp
#include <utility>
#include <vector>

// Sieve of Eratosthenes: returns isPrime[0..n]. Time: O(N log log N)
std::vector<bool> sieve(int n) {
    std::vector<bool> isPrime(n + 1, true);
    if (n >= 0) isPrime[0] = false;
    if (n >= 1) isPrime[1] = false;
    for (long long p = 2; p * p <= n; ++p) {
        if (isPrime[p]) {
            for (long long mult = p * p; mult <= n; mult += p) {
                isPrime[mult] = false;
            }
        }
    }
    return isPrime;
}

long long gcd(long long a, long long b) {
    while (b != 0) {
        a %= b;
        std::swap(a, b);
    }
    return a;
}

long long lcm(long long a, long long b) {
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b; // Divide first to prevent overflow
}

long long modPow(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

// Works when mod is prime and gcd(a, mod) == 1
long long modInverse(long long a, long long mod) {
    return modPow(a, mod - 2, mod);
}

// Extended Euclidean Algorithm: finds (x, y) such that a*x + b*y = gcd(a, b). Time: O(log min(a,b))
long long extGcd(long long a, long long b, long long& x, long long& y) {
    if (b == 0) { x = 1; y = 0; return a; }
    long long x1 = 0, y1 = 0;
    long long g = extGcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

// General Modular Inverse (works for ANY mod where gcd(a, mod) == 1, even composite mod)
long long modInverseGeneral(long long a, long long mod) {
    long long x = 0, y = 0;
    long long g = extGcd(a, mod, x, y);
    if (g != 1) return -1; // Inverse does not exist
    return (x % mod + mod) % mod;
}
```

> [!WARNING]
> **Interview & Contest Pitfalls (Module 4):**
> - **Negative Modulo in C++:** Unlike Python, `-7 % 5 == -2` in C++. Always normalize subtraction/negative residues with `((a % mod) + mod) % mod`.
> - **LCM Overflow:** Writing `(a * b) / gcd(a, b)` overflows `long long` even when the final LCM fits! Always divide first: `(a / gcd(a, b)) * b`.
> - **Duplicate Subsets/Permutations:** When inputs have duplicates, sort first and skip `if (i > idx && cand[i] == cand[i - 1]) continue;`—never forget to `pop_back()` on every exit path.

<details>
<summary><strong>Top Interview Variations (Module 4: Backtracking & Math)</strong></summary>

1. **Subsets II / Permutations II / Combination Sum II (LeetCode 90 / 47 / 40):** Sort input and skip consecutive identical choices at the same recursion depth.
2. **Word Search I & II (LeetCode 79 / 212):** Mark visited grid cells in-place (`'#'`) before recursing and restore on backtrack (prune with a Trie for multiple words).
3. **Palindrome Partitioning (LeetCode 131):** Precompute a 2D palindrome DP table so backtracking splits validate substrings in `O(1)`.
4. **nCr mod P (Combinatorics for Contests):** Precompute `fact[i]` and `invFact[i]` using Binary Exponentiation (`modInverse`) to answer combinations in `O(1)`.

</details>

---

## Module 5: Linked Lists, Stacks, Queues & Expression Evaluators

> **Runnable Code:** [`05-linked-lists-stacks-queues/`](./05-linked-lists-stacks-queues) (`linked_list_and_lru.cpp`, `monotonic_stack_queue.cpp`, `expression_evaluator.cpp`)

> **Plain-English Intuition (Why This Works?):**
> A **Monotonic Stack** acts like people standing in line where every taller newcomer blocks everyone shorter behind them from ever being seen—once someone is blocked, they can leave the line forever (`O(N)` total work). An **LRU Cache** keeps your most recently opened files at the front of a desk tray and tosses the dusty bottom file whenever the tray is full.

### 5.1 Singly, Doubly, Circular Linked Lists & Core Algorithms

- **Singly Linked List:** Each node holds `{val, next}`. Tail points to `nullptr`.
- **Doubly Linked List:** Each node holds `{val, prev, next}`. Supports $O(1)$ deletion given the node pointer (backbone of LRU Cache).
- **Circular Linked List:** Tail's `next` points back to `head` (useful in round-robin scheduling).

```text
Floyd's Cycle Detection (Tortoise & Hare):
  Head ----(L)----> Cycle Entry ----(x)----> Meeting Point
                         ^                        |
                         +-------(C - x)----------+
  Distance(Hare) = 2 * Distance(Tortoise)  ==>  L + x = k*C  ==>  L = k*C - x
  Reset slow = head; move slow & fast 1 step at a time -> they meet at Cycle Entry!
```

```cpp
#include <list>
#include <unordered_map>
#include <utility>

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int v) : val(v), next(nullptr) {}
};

// 1. Iterative Reversal. Time: O(N), Space: O(1)
ListNode* reverseList(ListNode* head) {
    ListNode *prev = nullptr, *cur = head;
    while (cur) {
        ListNode* nxt = cur->next;
        cur->next = prev;
        prev = cur;
        cur = nxt;
    }
    return prev;
}

// 2. Floyd's Cycle Detection & Entry Node. Time: O(N), Space: O(1)
ListNode* detectCycle(ListNode* head) {
    ListNode *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            slow = head;
            while (slow != fast) {
                slow = slow->next;
                fast = fast->next;
            }
            return slow;
        }
    }
    return nullptr;
}

// 3. Merge Sort on Linked List. Time: O(N log N), Space: O(log N) stack
ListNode* mergeLists(ListNode* a, ListNode* b) {
    ListNode dummy(0);
    ListNode* tail = &dummy;
    while (a && b) {
        if (a->val <= b->val) { tail->next = a; a = a->next; }
        else { tail->next = b; b = b->next; }
        tail = tail->next;
    }
    tail->next = a ? a : b;
    return dummy.next;
}

ListNode* sortList(ListNode* head) {
    if (!head || !head->next) return head;
    ListNode *slow = head, *fast = head->next;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    ListNode* mid = slow->next;
    slow->next = nullptr;
    return mergeLists(sortList(head), sortList(mid));
}

// 4. LRU Cache: O(1) get & put using std::list (doubly linked) + unordered_map
class LRUCache {
    int capacity_;
    std::list<std::pair<int, int>> cache_; // front = MRU, back = LRU
    std::unordered_map<int, std::list<std::pair<int, int>>::iterator> pos_;

public:
    explicit LRUCache(int capacity) : capacity_(capacity) {}

    int get(int key) {
        auto it = pos_.find(key);
        if (it == pos_.end()) return -1;
        cache_.splice(cache_.begin(), cache_, it->second); // O(1) move to front
        return it->second->second;
    }

    void put(int key, int value) {
        auto it = pos_.find(key);
        if (it != pos_.end()) {
            it->second->second = value;
            cache_.splice(cache_.begin(), cache_, it->second);
            return;
        }
        if (static_cast<int>(cache_.size()) == capacity_) {
            pos_.erase(cache_.back().first);
            cache_.pop_back();
        }
        cache_.emplace_front(key, value);
        pos_[key] = cache_.begin();
    }
};

// 5. LFU Cache: O(1) get & put using frequency buckets + minFreq tracking
class LFUCache {
    struct Entry { int key, val, freq; };
    int capacity_, minFreq_{0};
    std::unordered_map<int, std::list<Entry>> freqBuckets_;
    std::unordered_map<int, std::list<Entry>::iterator> keyPos_;

    void touch(std::list<Entry>::iterator it) {
        int key = it->key, val = it->val, f = it->freq;
        freqBuckets_[f].erase(it);
        if (freqBuckets_[f].empty()) {
            freqBuckets_.erase(f);
            if (minFreq_ == f) ++minFreq_;
        }
        freqBuckets_[f + 1].push_front({key, val, f + 1});
        keyPos_[key] = freqBuckets_[f + 1].begin();
    }

public:
    explicit LFUCache(int capacity) : capacity_(capacity) {}

    int get(int key) {
        auto it = keyPos_.find(key);
        if (it == keyPos_.end()) return -1;
        int val = it->second->val;
        touch(it->second);
        return val;
    }

    void put(int key, int value) {
        if (capacity_ <= 0) return;
        if (auto it = keyPos_.find(key); it != keyPos_.end()) {
            it->second->val = value;
            touch(it->second);
            return;
        }
        if (static_cast<int>(keyPos_.size()) == capacity_) {
            int evictKey = freqBuckets_[minFreq_].back().key;
            freqBuckets_[minFreq_].pop_back();
            if (freqBuckets_[minFreq_].empty()) freqBuckets_.erase(minFreq_);
            keyPos_.erase(evictKey);
        }
        minFreq_ = 1;
        freqBuckets_[1].push_front({key, value, 1});
        keyPos_[key] = freqBuckets_[1].begin();
    }
};
```

### 5.2 Monotonic Stack, Monotonic Queue & Expression Evaluators

- **Monotonic Stack:** Maintains elements in strictly increasing or decreasing order. Every element is pushed and popped **at most once** $\implies$ **$O(N)$ total time**.
- **Monotonic Deque:** Maintains candidate maxima/minima for a sliding window in **$O(N)$ total time**.
- **Infix-to-Postfix & Two-Stack Direct Evaluator:** Handles multi-digit numbers, operator precedence (`^` > `*`/`/` > `+`/`-`), right-associativity of `^` (`2^3^2 == 512`), parentheses, unary minus, malformed expressions, and division-by-zero traps in **$O(N)$**.

```cpp
#include <algorithm>
#include <cctype>
#include <deque>
#include <stack>
#include <stdexcept>
#include <string>
#include <vector>

// 1. Next Greater Element to the Right. Time: O(N), Space: O(N)
std::vector<int> nextGreaterElement(const std::vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    std::vector<int> res(n, -1);
    std::stack<int> st; // stores indices in decreasing value order
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && nums[st.top()] < nums[i]) {
            res[st.top()] = nums[i];
            st.pop();
        }
        st.push(i);
    }
    return res;
}

// 2. Largest Rectangle in Histogram. Time: O(N), Space: O(N)
int largestRectangleArea(const std::vector<int>& heights) {
    int n = static_cast<int>(heights.size());
    std::stack<int> st; // increasing stack of indices
    int maxArea = 0;
    for (int i = 0; i <= n; ++i) {
        int curH = (i == n) ? 0 : heights[i]; // sentinel 0 flushes remaining bars
        while (!st.empty() && heights[st.top()] >= curH) {
            int h = heights[st.top()];
            st.pop();
            int width = st.empty() ? i : (i - st.top() - 1);
            maxArea = std::max(maxArea, h * width);
        }
        st.push(i);
    }
    return maxArea;
}

// 3. Sliding Window Maximum (Monotonic Deque). Time: O(N), Space: O(K)
std::vector<int> maxSlidingWindow(const std::vector<int>& nums, int k) {
    std::deque<int> dq; // indices in decreasing value order
    std::vector<int> res;
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        if (!dq.empty() && dq.front() <= i - k) dq.pop_front();
        while (!dq.empty() && nums[dq.back()] <= nums[i]) dq.pop_back();
        dq.push_back(i);
        if (i >= k - 1) res.push_back(nums[dq.front()]);
    }
    return res;
}

// 4. Two-Stack Direct Expression Evaluator (supports multi-digit, '^' right-assoc & div-by-zero check)
int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

long long applyOp(long long a, long long b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    if (op == '/') {
        if (b == 0) throw std::runtime_error("Division by zero");
        return a / b;
    }
    long long res = 1;
    while (b > 0) { if (b & 1) res *= a; a *= a; b >>= 1; }
    return res;
}

long long evalInfixTwoStack(const std::string& expr) {
    std::stack<long long> vals;
    std::stack<char> ops;
    auto reduce = [&]() {
        if (vals.size() < 2 || ops.empty()) throw std::runtime_error("Malformed expression");
        long long b = vals.top(); vals.pop();
        long long a = vals.top(); vals.pop();
        char op = ops.top(); ops.pop();
        vals.push(applyOp(a, b, op));
    };

    int n = static_cast<int>(expr.size());
    bool expectUnary = true;
    for (int i = 0; i < n; ) {
        unsigned char uch = static_cast<unsigned char>(expr[i]);
        if (std::isspace(uch)) { ++i; continue; }
        if (std::isdigit(uch) || (expr[i] == '-' && expectUnary && i + 1 < n &&
                                  std::isdigit(static_cast<unsigned char>(expr[i + 1])))) {
            long long sign = 1, num = 0;
            if (expr[i] == '-') { sign = -1; ++i; }
            while (i < n && std::isdigit(static_cast<unsigned char>(expr[i]))) {
                num = num * 10 + (expr[i++] - '0');
            }
            vals.push(sign * num);
            expectUnary = false;
        } else if (expr[i] == '(') {
            ops.push('('); ++i; expectUnary = true;
        } else if (expr[i] == ')') {
            while (!ops.empty() && ops.top() != '(') reduce();
            if (ops.empty()) throw std::runtime_error("Mismatched parentheses");
            ops.pop(); ++i; expectUnary = false;
        } else {
            if (expectUnary) throw std::runtime_error("Unexpected operator");
            while (!ops.empty() && ops.top() != '(' &&
                   (precedence(ops.top()) > precedence(expr[i]) ||
                    (precedence(ops.top()) == precedence(expr[i]) && expr[i] != '^'))) {
                reduce();
            }
            ops.push(expr[i++]);
            expectUnary = true;
        }
    }
    if (expectUnary) throw std::runtime_error("Incomplete expression");
    while (!ops.empty()) {
        if (ops.top() == '(') throw std::runtime_error("Mismatched parentheses");
        reduce();
    }
    return vals.top();
}
```

> [!WARNING]
> **Interview & Contest Pitfalls (Module 5):**
> - **Expression Evaluators (Division-by-Zero & Malformed Input):** Never assume single-digit operands or valid input! Check `b == 0` before dividing, validate `vals.size() >= 2` and unmatched `'('`/`')'`, and treat `^` as **right-associative** (`2^3^2 == 512`, not `64`).
> - **Merge Sort Midpoint on Linked List:** Initialize `fast = head->next` (not `head`), otherwise a 2-node list never splits and causes infinite recursion!
> - **Histogram Stack Flush:** Always append a sentinel height `0` at index `i == n` to flush remaining bars from the monotonic stack.

<details>
<summary><strong>Top Interview Variations (Module 5: Lists, Monotonic Structures & Design)</strong></summary>

1. **Reverse Nodes in k-Group (LeetCode 25):** Check if `k` nodes remain before reversing each group, then reconnect the previous group's tail to the new head.
2. **Copy List with Random Pointer (LeetCode 138):** Interleave cloned nodes (`A -> A' -> B -> B'`) to assign `random` pointers in `O(1)` extra space before unweaving.
3. **Maximal Rectangle in Binary Matrix (LeetCode 85):** Collapse each row into a histogram of consecutive `1` heights and run `largestRectangleArea` per row (`O(R * C)`).
4. **Basic Calculator I & II / Shortest Subarray with Sum >= K:** Combine prefix sums with a monotonic increasing deque (`LeetCode 862`) to handle negative numbers.

</details>

---

## Module 6: Trees, Binary Search Trees & Heaps

> **Runnable Code:** [`06-trees-and-heaps/`](./06-trees-and-heaps) (`tree_traversals_and_lca.cpp`, `heaps_and_k_way_merge.cpp`)

> **Plain-English Intuition (Why This Works?):**
> **Morris Traversal** walks a tree with zero extra memory by temporarily taping a return arrow from a subtree's rightmost leaf back up to the root, then removing the tape once you return. A **Binary Heap** behaves like an emergency-room triage board: you don't need every patient sorted—only the most urgent case sitting at the very top in `O(1)`.

### 6.1 Binary Tree Traversals (Recursive, Iterative & Morris $O(1)$ Space)

- **Recursive:** Cleanest, $O(H)$ stack space (risks stack overflow on skewed trees with $N = 10^5$).
- **Iterative:** Uses explicit `std::stack<TreeNode*>`, $O(H)$ heap space.
- **Morris Traversal:** Temporarily threads each node's **inorder predecessor** back to the current node, achieving **$O(N)$ time and $O(1)$ auxiliary space** while restoring the original tree structure.

```cpp
#include <algorithm>
#include <climits>
#include <map>
#include <queue>
#include <stack>
#include <utility>
#include <vector>

struct TreeNode {
    int val;
    TreeNode *left, *right;
    explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

// 1. Iterative Preorder, Inorder, Postorder. Time: O(N), Space: O(H)
std::vector<int> iterativeInorder(TreeNode* root) {
    std::vector<int> res;
    std::stack<TreeNode*> st;
    TreeNode* cur = root;
    while (cur || !st.empty()) {
        while (cur) { st.push(cur); cur = cur->left; }
        cur = st.top(); st.pop();
        res.push_back(cur->val);
        cur = cur->right;
    }
    return res;
}

std::vector<int> iterativePreorder(TreeNode* root) {
    if (!root) return {};
    std::vector<int> res;
    std::stack<TreeNode*> st;
    st.push(root);
    while (!st.empty()) {
        TreeNode* cur = st.top(); st.pop();
        res.push_back(cur->val);
        if (cur->right) st.push(cur->right); // push right first so left is processed first
        if (cur->left) st.push(cur->left);
    }
    return res;
}

std::vector<int> iterativePostorder(TreeNode* root) {
    if (!root) return {};
    std::vector<int> res;
    std::stack<TreeNode*> st;
    st.push(root);
    while (!st.empty()) {
        TreeNode* cur = st.top(); st.pop();
        res.push_back(cur->val);
        if (cur->left) st.push(cur->left);
        if (cur->right) st.push(cur->right);
    }
    std::reverse(res.begin(), res.end()); // Root-Right-Left reversed == Left-Right-Root
    return res;
}

// 2. Morris Inorder Traversal. Time: O(N), Space: O(1)
std::vector<int> morrisInorder(TreeNode* root) {
    std::vector<int> res;
    TreeNode* cur = root;
    while (cur) {
        if (!cur->left) {
            res.push_back(cur->val);
            cur = cur->right;
        } else {
            TreeNode* pred = cur->left;
            while (pred->right && pred->right != cur) pred = pred->right;
            if (!pred->right) {
                pred->right = cur; // Create temporary thread
                cur = cur->left;
            } else {
                pred->right = nullptr; // Restore tree
                res.push_back(cur->val);
                cur = cur->right;
            }
        }
    }
    return res;
}
```

### 6.2 Diameter, LCA (Recursive & Binary Lifting), Boundary & Vertical Order

```cpp
// Diameter of Binary Tree (longest path in edges). Time: O(N), Space: O(H)
int diameterHelper(TreeNode* node, int& best) {
    if (!node) return 0;
    int lh = diameterHelper(node->left, best);
    int rh = diameterHelper(node->right, best);
    best = std::max(best, lh + rh);
    return 1 + std::max(lh, rh);
}

int diameterOfBinaryTree(TreeNode* root) {
    int best = 0;
    diameterHelper(root, best);
    return best;
}

// Recursive LCA in Binary Tree. Time: O(N), Space: O(H)
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    if (!root || root == p || root == q) return root;
    TreeNode* left = lowestCommonAncestor(root->left, p, q);
    TreeNode* right = lowestCommonAncestor(root->right, p, q);
    if (left && right) return root;
    return left ? left : right;
}

// Boundary Traversal (Anti-clockwise: Root -> Left Boundary -> Leaves -> Right Boundary reversed)
bool isLeaf(TreeNode* node) { return node && !node->left && !node->right; }

void addLeftBoundary(TreeNode* root, std::vector<int>& res) {
    TreeNode* cur = root->left;
    while (cur) {
        if (!isLeaf(cur)) res.push_back(cur->val);
        cur = cur->left ? cur->left : cur->right;
    }
}

void addLeaves(TreeNode* root, std::vector<int>& res) {
    if (!root) return;
    if (isLeaf(root)) { res.push_back(root->val); return; }
    addLeaves(root->left, res);
    addLeaves(root->right, res);
}

void addRightBoundary(TreeNode* root, std::vector<int>& res) {
    std::vector<int> tmp;
    TreeNode* cur = root->right;
    while (cur) {
        if (!isLeaf(cur)) tmp.push_back(cur->val);
        cur = cur->right ? cur->right : cur->left;
    }
    for (int i = static_cast<int>(tmp.size()) - 1; i >= 0; --i) res.push_back(tmp[i]);
}

std::vector<int> boundaryTraversal(TreeNode* root) {
    if (!root) return {};
    std::vector<int> res;
    if (!isLeaf(root)) res.push_back(root->val);
    addLeftBoundary(root, res);
    addLeaves(root, res);
    addRightBoundary(root, res);
    return res;
}

// Vertical Order Traversal: BFS tracking (col, row). Time: O(N log N)
std::vector<std::vector<int>> verticalOrder(TreeNode* root) {
    if (!root) return {};
    std::map<int, std::vector<int>> cols;
    std::queue<std::pair<TreeNode*, int>> q;
    q.push({root, 0});
    while (!q.empty()) {
        auto [node, col] = q.front();
        q.pop();
        cols[col].push_back(node->val);
        if (node->left) q.push({node->left, col - 1});
        if (node->right) q.push({node->right, col + 1});
    }
    std::vector<std::vector<int>> res;
    for (auto& [c, vals] : cols) res.push_back(std::move(vals));
    return res;
}
```

<details>
<summary><strong>Deep Dive: Binary Lifting for O(log N) LCA Queries on General Trees</strong></summary>

When answering $Q$ LCA queries on a static tree of $N$ nodes, precompute `up[u][k]` = the $2^k$-th ancestor of node `u`.
- **Preprocessing:** $O(N \log N)$ time & space.
- **Query:** $O(\log N)$ per LCA call.

```cpp
#include <algorithm>
#include <vector>

class BinaryLiftingLCA {
    int LOG_;
    std::vector<std::vector<int>> up_;
    std::vector<int> depth_;

    void dfs(int u, int p, int d, const std::vector<std::vector<int>>& adj) {
        up_[u][0] = p;
        depth_[u] = d;
        for (int k = 1; k < LOG_; ++k) {
            up_[u][k] = (up_[u][k - 1] == -1) ? -1 : up_[up_[u][k - 1]][k - 1];
        }
        for (int v : adj[u]) {
            if (v != p) dfs(v, u, d + 1, adj);
        }
    }

public:
    BinaryLiftingLCA(int n, int root, const std::vector<std::vector<int>>& adj)
        : LOG_(1) {
        while ((1 << LOG_) <= n) ++LOG_;
        up_.assign(n, std::vector<int>(LOG_, -1));
        depth_.assign(n, 0);
        dfs(root, -1, 0, adj);
    }

    int lift(int u, int steps) const {
        for (int k = 0; k < LOG_ && u != -1; ++k) {
            if (steps & (1 << k)) u = up_[u][k];
        }
        return u;
    }

    int lca(int u, int v) const {
        if (depth_[u] < depth_[v]) std::swap(u, v);
        u = lift(u, depth_[u] - depth_[v]);
        if (u == v) return u;
        for (int k = LOG_ - 1; k >= 0; --k) {
            if (up_[u][k] != up_[v][k]) {
                u = up_[u][k];
                v = up_[v][k];
            }
        }
        return up_[u][0];
    }
};
```

</details>

### 6.3 Binary Search Trees (BST) & Self-Balancing Trees Overview

> [!WARNING]
> **BST Validation Trap:** Checking only `node->left->val < node->val < node->right->val` is **wrong**! Every node in the left subtree must be strictly less than `node->val`. Always propagate `(minBound, maxBound)` using `long long` (`LLONG_MIN`, `LLONG_MAX`) to handle `INT_MIN`/`INT_MAX` node values safely.

```cpp
// BST Insert, Delete, Validate, Kth Smallest. Average: O(H), Worst (skewed): O(N)
TreeNode* insertBST(TreeNode* root, int key) {
    if (!root) return new TreeNode(key);
    if (key < root->val) root->left = insertBST(root->left, key);
    else if (key > root->val) root->right = insertBST(root->right, key);
    return root;
}

TreeNode* deleteBST(TreeNode* root, int key) {
    if (!root) return nullptr;
    if (key < root->val) root->left = deleteBST(root->left, key);
    else if (key > root->val) root->right = deleteBST(root->right, key);
    else {
        if (!root->left) { TreeNode* r = root->right; delete root; return r; }
        if (!root->right) { TreeNode* l = root->left; delete root; return l; }
        TreeNode* succ = root->right;
        while (succ->left) succ = succ->left;
        root->val = succ->val;
        root->right = deleteBST(root->right, succ->val);
    }
    return root;
}

bool isValidBST(TreeNode* node, long long lo = LLONG_MIN, long long hi = LLONG_MAX) {
    if (!node) return true;
    if (node->val <= lo || node->val >= hi) return false;
    return isValidBST(node->left, lo, node->val) &&
           isValidBST(node->right, node->val, hi);
}

int kthSmallestBST(TreeNode* root, int k) {
    std::stack<TreeNode*> st;
    TreeNode* cur = root;
    while (cur || !st.empty()) {
        while (cur) { st.push(cur); cur = cur->left; }
        cur = st.top(); st.pop();
        if (--k == 0) return cur->val;
        cur = cur->right;
    }
    return -1;
}
```

#### Self-Balancing BSTs: AVL vs. Red-Black Trees

| Property | AVL Tree | Red-Black Tree (`std::map` / `std::set`) |
| :--- | :--- | :--- |
| **Balance Invariant** | `|height(L) - height(R)| <= 1` | No path is $> 2\times$ longer than any other (black-height equal) |
| **Height Bound** | $\le 1.44 \log_2 N$ | $\le 2 \log_2(N + 1)$ |
| **Rotations on Insert/Delete** | Insert: $\le 2$, Delete: $O(\log N)$ | Insert: $\le 2$, Delete: $\le 3$ rotations |
| **Best Use Case** | Read-heavy workloads (faster lookups) | Mixed insert/delete workloads (C++ STL standard) |

### 6.4 Binary Heaps, Heapify, Top-K & Merge K Sorted Lists

- **Building a Heap (`heapify`):** Bottom-up sift-down from `n/2 - 1` down to `0` runs in **$O(N)$** time (not $O(N \log N)$!), because most nodes are near the leaves with small heights.
- **Top-$K$ Largest Elements:** Maintain a **min-heap of size $K$** ($O(N \log K)$ time, $O(K)$ space). Whenever size exceeds $K$, pop the smallest.

```cpp
#include <queue>
#include <utility>
#include <vector>

// In-place Max-Heapify & O(N) Build-Heap
void siftDown(std::vector<int>& a, int n, int i) {
    while (true) {
        int largest = i, l = 2 * i + 1, r = 2 * i + 2;
        if (l < n && a[l] > a[largest]) largest = l;
        if (r < n && a[r] > a[largest]) largest = r;
        if (largest == i) break;
        std::swap(a[i], a[largest]);
        i = largest;
    }
}

void buildMaxHeap(std::vector<int>& a) {
    int n = static_cast<int>(a.size());
    for (int i = n / 2 - 1; i >= 0; --i) siftDown(a, n, i);
}

// Kth Largest Element. Time: O(N log K), Space: O(K)
int findKthLargest(const std::vector<int>& nums, int k) {
    std::priority_queue<int, std::vector<int>, std::greater<int>> minPQ;
    for (int x : nums) {
        minPQ.push(x);
        if (static_cast<int>(minPQ.size()) > k) minPQ.pop();
    }
    return minPQ.top();
}

// Merge K Sorted Lists. Time: O(N log K), Space: O(K)
struct ListNodeHeap {
    int val;
    ListNodeHeap* next;
    explicit ListNodeHeap(int v) : val(v), next(nullptr) {}
};

ListNodeHeap* mergeKLists(const std::vector<ListNodeHeap*>& lists) {
    auto cmp = [](ListNodeHeap* a, ListNodeHeap* b) { return a->val > b->val; };
    std::priority_queue<ListNodeHeap*, std::vector<ListNodeHeap*>, decltype(cmp)> pq(cmp);
    for (auto* head : lists) {
        if (head) pq.push(head);
    }
    ListNodeHeap dummy(0);
    ListNodeHeap* tail = &dummy;
    while (!pq.empty()) {
        ListNodeHeap* node = pq.top();
        pq.pop();
        tail->next = node;
        tail = tail->next;
        if (node->next) pq.push(node->next);
    }
    return dummy.next;
}
```

> [!WARNING]
> **Interview & Contest Pitfalls (Module 6):**
> - **BST Validation Bug:** Checking only `left->val < root->val < right->val` passes invalid trees (e.g., `6` in the right subtree of `5` when `5` is left child of `7`). Always propagate `LLONG_MIN` / `LLONG_MAX` bounds.
> - **Morris Traversal Thread Leak:** Failing to reset `pred->right = nullptr` mutates the tree into a graph with cycles!
> - **Top-K Heap Choice:** Use a **min-heap** of size $K$ for the $K$ **largest** elements (and a max-heap of size $K$ for the $K$ **smallest**), avoiding $O(N \log N)$ full sorting.

<details>
<summary><strong>Top Interview Variations (Module 6: Trees, BSTs & Heaps)</strong></summary>

1. **Binary Tree Maximum Path Sum (LeetCode 124):** Like Diameter, update global `best` with `node->val + leftGain + rightGain`, but return only one positive branch upward (`max(0, gain)`).
2. **Recover Binary Search Tree (LeetCode 99):** Run inorder traversal (or Morris for `O(1)` space) to find the two swapped nodes where `prev->val > cur->val`.
3. **Find Median from Data Stream (LeetCode 295):** Balance a max-heap (lower half) and min-heap (upper half) within 1 element in `O(log N)` per insert.
4. **Smallest Range Covering Elements from K Lists (LeetCode 632):** Extend Merge K Sorted Lists by tracking the current heap maximum alongside the popped minimum.

</details>

---

## Module 7: Advanced Data Structures

> **Runnable Code:** [`07-advanced-data-structures/`](./07-advanced-data-structures) (`trie_and_bitwise_trie.cpp`, `dsu.cpp`, `segment_and_fenwick_tree.cpp`)

> **Plain-English Intuition (Why This Works?):**
> A **Trie** merges shared word prefixes into one hallway so `"apple"` and `"app"` never repeat letters; **DSU** merges friend circles at a party by making one friend the group spokesperson (with Path Compression making everyone point straight to the leader); and a **Segment Tree** works like a sports bracket summarizing range scores at every level.

### 7.1 Trie (Prefix Tree) & Bitwise Trie (Maximum XOR)

- **Standard Trie:** Stores strings character by character. Lookup/Insert in **$O(L)$** where $L$ is word length.
- **Bitwise Trie:** Stores 32-bit integers MSB-first (`bit = 30` down to `0`). To maximize `x ^ y`, greedily walk the **opposite bit** `(bit ^ 1)` at every level. Time: **$O(N \cdot 31)$**.

```cpp
#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

class Trie {
    struct Node {
        std::array<int, 26> next{};
        bool isEnd = false;
        Node() { next.fill(-1); }
    };
    std::vector<Node> nodes_{1}; // index 0 = root (arena allocation avoids pointer overhead)

public:
    void insert(const std::string& word) {
        int cur = 0;
        for (char ch : word) {
            int idx = ch - 'a';
            if (nodes_[cur].next[idx] == -1) {
                nodes_[cur].next[idx] = static_cast<int>(nodes_.size());
                nodes_.emplace_back();
            }
            cur = nodes_[cur].next[idx];
        }
        nodes_[cur].isEnd = true;
    }

    bool search(const std::string& word) const {
        int cur = 0;
        for (char ch : word) {
            int idx = ch - 'a';
            if (nodes_[cur].next[idx] == -1) return false;
            cur = nodes_[cur].next[idx];
        }
        return nodes_[cur].isEnd;
    }

    bool startsWith(const std::string& prefix) const {
        int cur = 0;
        for (char ch : prefix) {
            int idx = ch - 'a';
            if (nodes_[cur].next[idx] == -1) return false;
            cur = nodes_[cur].next[idx];
        }
        return true;
    }
};

// Bitwise Trie: Maximum XOR of two numbers in array. Time: O(N * 31)
class BitwiseTrie {
    struct Node { std::array<int, 2> child{-1, -1}; };
    std::vector<Node> nodes_{1};

public:
    void insert(int num) {
        int cur = 0;
        for (int b = 30; b >= 0; --b) {
            int bit = (num >> b) & 1;
            if (nodes_[cur].child[bit] == -1) {
                nodes_[cur].child[bit] = static_cast<int>(nodes_.size());
                nodes_.emplace_back();
            }
            cur = nodes_[cur].child[bit];
        }
    }

    int maxXor(int num) const {
        int cur = 0, ans = 0;
        for (int b = 30; b >= 0; --b) {
            int bit = (num >> b) & 1;
            int want = bit ^ 1;
            if (nodes_[cur].child[want] != -1) {
                ans |= (1 << b);
                cur = nodes_[cur].child[want];
            } else {
                cur = nodes_[cur].child[bit];
            }
        }
        return ans;
    }
};
```

### 7.2 Disjoint Set Union (DSU)

Combines **Path Compression** (`find`) and **Union by Size** (`unite`) for **$O(\alpha(N))$** amortized time per operation. Essential for dynamic connectivity and Kruskal's MST.

```cpp
#include <numeric>
#include <utility>
#include <vector>

class DSU {
    std::vector<int> parent_, sz_;
    int components_;

public:
    explicit DSU(int n) : parent_(n), sz_(n, 1), components_(n) {
        std::iota(parent_.begin(), parent_.end(), 0);
    }

    int find(int x) {
        if (parent_[x] == x) return x;
        return parent_[x] = find(parent_[x]); // Path compression
    }

    bool unite(int a, int b) {
        int ra = find(a), rb = find(b);
        if (ra == rb) return false;
        if (sz_[ra] < sz_[rb]) std::swap(ra, rb); // Union by size
        parent_[rb] = ra;
        sz_[ra] += sz_[rb];
        --components_;
        return true;
    }

    bool connected(int a, int b) { return find(a) == find(b); }
    int countComponents() const { return components_; }
    int sizeOf(int x) { return sz_[find(x)]; }
};
```

### 7.3 Segment Tree (with Lazy Propagation) & Fenwick Tree (BIT)

| Feature | Fenwick Tree (BIT) | Segment Tree (with Lazy Propagation) |
| :--- | :--- | :--- |
| **Memory** | `N + 1` ints ($O(N)$) | `4 * N` nodes ($O(4N)$) |
| **Operations** | Point Update + Prefix Query (invertible ops like `+`, `^`) | Arbitrary Range Update + Range Query (`min`, `max`, `sum`, `gcd`) |
| **Speed** | Extremely fast constant factor (bitwise `idx & -idx`) | Slightly larger constant factor, far more versatile |

```text
Segment Tree Range Decomposition (N = 4):
             [0..3] (node 1)
            /               \
     [0..1] (2)           [2..3] (3)
      /      \             /      \
  [0](4)   [1](5)      [2](6)   [3](7)

Lazy Propagation: tag `lazy[node]` holds pending update for children;
only `push(node)` downward when recursion actually enters child ranges.

Fenwick Tree Index Responsibility (1-indexed):
  idx = 6 (0110_2) -> lowest set bit = 2 -> covers range [5..6]
  Next parent on update: idx += (idx & -idx)  -> 6 + 2 = 8 (1000_2)
  Next prefix on query:  idx -= (idx & -idx)  -> 6 - 2 = 4 (0100_2)
```

```cpp
#include <vector>

// 1. Fenwick Tree (Binary Indexed Tree) - 0-indexed public API, 1-indexed internally
class FenwickTree {
    int n_;
    std::vector<long long> bit_;

public:
    explicit FenwickTree(int n) : n_(n), bit_(n + 1, 0) {}

    void add(int idx, long long delta) {
        for (int i = idx + 1; i <= n_; i += i & -i) bit_[i] += delta;
    }

    long long prefixSum(int idx) const { // inclusive [0..idx]
        long long sum = 0;
        for (int i = idx + 1; i > 0; i -= i & -i) sum += bit_[i];
        return sum;
    }

    long long rangeSum(int l, int r) const {
        if (l > r) return 0;
        return prefixSum(r) - (l > 0 ? prefixSum(l - 1) : 0);
    }
};

// 2. Segment Tree with Lazy Propagation (Range Add + Range Sum). Build O(N), Query/Update O(log N)
class LazySegmentTree {
    int n_;
    std::vector<long long> tree_, lazy_;

    void build(int node, int l, int r, const std::vector<long long>& a) {
        if (l == r) { tree_[node] = a[l]; return; }
        int mid = l + (r - l) / 2;
        build(2 * node, l, mid, a);
        build(2 * node + 1, mid + 1, r, a);
        tree_[node] = tree_[2 * node] + tree_[2 * node + 1];
    }

    void push(int node, int l, int r) {
        if (lazy_[node] == 0) return;
        int mid = l + (r - l) / 2;
        long long val = lazy_[node];
        tree_[2 * node] += val * (mid - l + 1);
        lazy_[2 * node] += val;
        tree_[2 * node + 1] += val * (r - mid);
        lazy_[2 * node + 1] += val;
        lazy_[node] = 0;
    }

    void update(int node, int l, int r, int ql, int qr, long long val) {
        if (ql > r || qr < l) return;
        if (ql <= l && r <= qr) {
            tree_[node] += val * (r - l + 1);
            lazy_[node] += val;
            return;
        }
        push(node, l, r);
        int mid = l + (r - l) / 2;
        update(2 * node, l, mid, ql, qr, val);
        update(2 * node + 1, mid + 1, r, ql, qr, val);
        tree_[node] = tree_[2 * node] + tree_[2 * node + 1];
    }

    long long query(int node, int l, int r, int ql, int qr) {
        if (ql > r || qr < l) return 0;
        if (ql <= l && r <= qr) return tree_[node];
        push(node, l, r);
        int mid = l + (r - l) / 2;
        return query(2 * node, l, mid, ql, qr) +
               query(2 * node + 1, mid + 1, r, ql, qr);
    }

public:
    explicit LazySegmentTree(const std::vector<long long>& a)
        : n_(static_cast<int>(a.size())), tree_(4 * n_, 0), lazy_(4 * n_, 0) {
        if (n_ > 0) build(1, 0, n_ - 1, a);
    }

    void rangeAdd(int l, int r, long long val) { update(1, 0, n_ - 1, l, r, val); }
    long long rangeSum(int l, int r) { return query(1, 0, n_ - 1, l, r); }
};
```

> [!WARNING]
> **Interview & Contest Pitfalls (Module 7):**
> - **Segment Tree Array Size:** Allocating `2 * N` crashes with out-of-bounds access on recursive segment trees when `N` isn't a power of 2—always allocate **`4 * N`**.
> - **Lazy Propagation `push()` Order:** Always `push(node, l, r)` **before** recursing into `2 * node` or `2 * node + 1` in both `update()` and `query()`.
> - **Bitwise Trie Sign Bit:** Standard `b = 30` down to `0` assumes non-negative 32-bit `int`s.

<details>
<summary><strong>Top Interview Variations (Module 7: Tries, DSU & Range Trees)</strong></summary>

1. **Accounts Merge (LeetCode 721) / Number of Islands II (Dynamic DSU):** Map emails or active cells to IDs and unite adjacent components incrementally in `O(α(N))`.
2. **Maximum XOR With an Element From Array (LeetCode 1707):** Sort queries and array elements offline, inserting numbers `<= limit` into a Bitwise Trie on the fly.
3. **Count of Smaller Numbers After Self (LeetCode 315):** Coordinate-compress values and sweep right-to-left using a Fenwick Tree prefix query.
4. **Search Suggestions System (LeetCode 1268):** Store top-3 lexicographical indices at each Trie node for `O(1)` autocomplete suggestions per keystroke.

</details>

---

## Module 8: Graphs (Basic to Advanced)

> **Runnable Code:** [`08-graphs/`](./08-graphs) (`bfs_dfs.cpp`, `topo_sort_and_bipartite.cpp`, `shortest_paths.cpp`, `mst_and_tarjan.cpp`)

> **Plain-English Intuition (Why This Works?):**
> **BFS / Dijkstra** spreads outward like a water ripple—reaching the closest unvisited stones before touching distant ones. **Topological Sort** works like getting dressed in the morning: you only put on your shoes after your socks are already on (`indegree == 0`).

### 8.1 Representations, BFS, DFS, Connected Components & Bipartite Check

- **Adjacency Matrix (`V x V`):** $O(1)$ edge lookup, $O(V^2)$ space — only use for dense graphs ($V \le 1000$) or Floyd-Warshall.
- **Adjacency List (`vector<vector<int>>`):** $O(V + E)$ space — standard for sparse graphs.

```cpp
#include <queue>
#include <vector>

// BFS (Shortest Path in Unweighted Graph). Time: O(V + E), Space: O(V)
std::vector<int> bfsDistances(int n, int src, const std::vector<std::vector<int>>& adj) {
    std::vector<int> dist(n, -1);
    std::queue<int> q;
    dist[src] = 0;
    q.push(src);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return dist;
}

// Bipartite Check (2-Coloring across all connected components). Time: O(V + E)
bool isBipartite(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<int> color(n, -1);
    for (int start = 0; start < n; ++start) {
        if (color[start] != -1) continue;
        std::queue<int> q;
        color[start] = 0;
        q.push(start);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : adj[u]) {
                if (color[v] == -1) {
                    color[v] = color[u] ^ 1;
                    q.push(v);
                } else if (color[v] == color[u]) {
                    return false; // Odd-length cycle detected
                }
            }
        }
    }
    return true;
}
```

### 8.2 Cycle Detection & Topological Sort (Kahn's BFS & DFS)

> [!IMPORTANT]
> **Directed vs. Undirected Cycle Detection:**
> - **Undirected:** A visited neighbor `v != parent` proves a cycle.
> - **Directed:** A visited neighbor is **only** a cycle if `v` is currently in the **active recursion stack** (`state[v] == 1`), not merely visited in a previous branch (`state[v] == 2`).

```cpp
#include <algorithm>
#include <queue>
#include <vector>

// 1. Undirected Cycle Detection (DFS). Time: O(V + E)
bool hasCycleUndirectedDfs(int u, int parent, const std::vector<std::vector<int>>& adj,
                           std::vector<bool>& vis) {
    vis[u] = true;
    for (int v : adj[u]) {
        if (!vis[v]) {
            if (hasCycleUndirectedDfs(v, u, adj, vis)) return true;
        } else if (v != parent) {
            return true;
        }
    }
    return false;
}

// 2. Directed Cycle Detection (3-color DFS: 0=unvisited, 1=visiting, 2=done). Time: O(V + E)
bool hasCycleDirectedDfs(int u, const std::vector<std::vector<int>>& adj,
                         std::vector<int>& state) {
    state[u] = 1;
    for (int v : adj[u]) {
        if (state[v] == 1) return true;
        if (state[v] == 0 && hasCycleDirectedDfs(v, adj, state)) return true;
    }
    state[u] = 2;
    return false;
}

// 3. Topological Sort: Kahn's BFS (also detects cycles if res.size() < n). Time: O(V + E)
std::vector<int> topoSortKahn(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<int> indeg(n, 0);
    for (int u = 0; u < n; ++u) {
        for (int v : adj[u]) ++indeg[v];
    }
    std::queue<int> q;
    for (int i = 0; i < n; ++i) {
        if (indeg[i] == 0) q.push(i);
    }
    std::vector<int> order;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);
        for (int v : adj[u]) {
            if (--indeg[v] == 0) q.push(v);
        }
    }
    return (static_cast<int>(order.size()) == n) ? order : std::vector<int>{};
}

// 4. Topological Sort: DFS Post-Order (for DAGs). Time: O(V + E)
void topoDfsHelper(int u, const std::vector<std::vector<int>>& adj,
                   std::vector<bool>& vis, std::vector<int>& order) {
    vis[u] = true;
    for (int v : adj[u]) {
        if (!vis[v]) topoDfsHelper(v, adj, vis, order);
    }
    order.push_back(u);
}

std::vector<int> topoSortDFS(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<bool> vis(n, false);
    std::vector<int> order;
    for (int i = 0; i < n; ++i) {
        if (!vis[i]) topoDfsHelper(i, adj, vis, order);
    }
    std::reverse(order.begin(), order.end());
    return order;
}
```

### 8.3 Shortest Path Algorithms

| Algorithm | Edge Weights | Time Complexity | Space | Handles Negative Cycles? |
| :--- | :--- | :---: | :---: | :--- |
| **BFS** | Unweighted (all `1`) | $O(V + E)$ | $O(V)$ | N/A |
| **0-1 BFS (`deque`)** | `0` or `1` only | $O(V + E)$ | $O(V)$ | N/A |
| **Dijkstra (`priority_queue`)** | Non-negative ($\ge 0$) | $O((V + E) \log V)$ | $O(V + E)$ | **No** (infinite loop / wrong answer) |
| **Bellman-Ford** | Any (incl. negative) | $O(V \cdot E)$ | $O(V)$ | **Yes** (detects via $V$-th pass) |
| **Floyd-Warshall** | All-pairs, any weight | $O(V^3)$ | $O(V^2)$ | **Yes** (`dist[i][i] < 0`) |

```cpp
#include <algorithm>
#include <deque>
#include <limits>
#include <queue>
#include <tuple>
#include <utility>
#include <vector>

constexpr long long INF = 4e18;

// 1. Dijkstra's Algorithm. Time: O((V + E) log V)
std::vector<long long> dijkstra(int n, int src,
                                const std::vector<std::vector<std::pair<int, int>>>& adj) {
    std::vector<long long> dist(n, INF);
    using P = std::pair<long long, int>; // {dist, node}
    std::priority_queue<P, std::vector<P>, std::greater<P>> pq;
    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) continue; // Skip stale entry!
        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

// 2. 0-1 BFS (weights in {0, 1}). Time: O(V + E)
std::vector<int> zeroOneBfs(int n, int src,
                            const std::vector<std::vector<std::pair<int, int>>>& adj) {
    std::vector<int> dist(n, std::numeric_limits<int>::max());
    std::deque<int> dq;
    dist[src] = 0;
    dq.push_front(src);

    while (!dq.empty()) {
        int u = dq.front();
        dq.pop_front();
        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                if (w == 0) dq.push_front(v);
                else dq.push_back(v);
            }
        }
    }
    return dist;
}

// 3. Bellman-Ford (returns empty vector if negative cycle reachable). Time: O(V * E)
std::vector<long long> bellmanFord(int n, int src,
                                   const std::vector<std::tuple<int, int, int>>& edges) {
    std::vector<long long> dist(n, INF);
    dist[src] = 0;
    for (int i = 0; i < n - 1; ++i) {
        bool changed = false;
        for (auto [u, v, w] : edges) {
            if (dist[u] < INF && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                changed = true;
            }
        }
        if (!changed) break;
    }
    for (auto [u, v, w] : edges) {
        if (dist[u] < INF && dist[u] + w < dist[v]) return {}; // Negative cycle!
    }
    return dist;
}

// 4. Floyd-Warshall All-Pairs Shortest Path. Time: O(V^3), Space: O(V^2)
void floydWarshall(int n, std::vector<std::vector<long long>>& dist) {
    for (int k = 0; k < n; ++k) {
        for (int i = 0; i < n; ++i) {
            if (dist[i][k] == INF) continue;
            for (int j = 0; j < n; ++j) {
                if (dist[k][j] < INF) {
                    dist[i][j] = std::min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
}
```

### 8.4 MST (Kruskal's & Prim's), Tarjan's SCC, Bridges & Articulation Points

- **Kruskal's MST:** Sort edges by weight ($O(E \log E)$) and greedily unite components with DSU. Best for **sparse** graphs.
- **Prim's MST:** Grow MST from a start vertex using a min-heap ($O((V + E) \log V)$). Best for **dense** graphs.
- **Tarjan's Algorithms (`tin` / `low`):**
  - **SCC (Directed):** Maintains an active stack (`onStack`). When `low[u] == tin[u]`, `u` is the root of an SCC; pop until `u`.
  - **Bridges (Undirected):** Edge `(u, v)` is a bridge iff `low[v] > tin[u]`.
  - **Articulation Points (Undirected):** `u` is an articulation point if (a) `u` is DFS root with $\ge 2$ children, or (b) `u` is non-root with a child `v` where `low[v] >= tin[u]`.

```cpp
#include <algorithm>
#include <numeric>
#include <queue>
#include <stack>
#include <tuple>
#include <utility>
#include <vector>

// 1. Kruskal's Minimum Spanning Tree. Time: O(E log E)
long long kruskalMST(int n, std::vector<std::tuple<int, int, int>>& edges) {
    // edges: {weight, u, v}
    std::sort(edges.begin(), edges.end());
    std::vector<int> parent(n), sz(n, 1);
    std::iota(parent.begin(), parent.end(), 0);

    auto find = [&](auto&& self, int x) -> int {
        return parent[x] == x ? x : parent[x] = self(self, parent[x]);
    };

    long long mstWeight = 0;
    int edgesUsed = 0;
    for (auto [w, u, v] : edges) {
        int ru = find(find, u), rv = find(find, v);
        if (ru != rv) {
            if (sz[ru] < sz[rv]) std::swap(ru, rv);
            parent[rv] = ru;
            sz[ru] += sz[rv];
            mstWeight += w;
            if (++edgesUsed == n - 1) break;
        }
    }
    return (edgesUsed == n - 1) ? mstWeight : -1;
}

// 2. Prim's Minimum Spanning Tree. Time: O((V + E) log V)
long long primMST(int n, const std::vector<std::vector<std::pair<int, int>>>& adj) {
    std::vector<bool> inMST(n, false);
    using P = std::pair<int, int>; // {weight, node}
    std::priority_queue<P, std::vector<P>, std::greater<P>> pq;
    pq.push({0, 0});
    long long total = 0;
    int taken = 0;
    while (!pq.empty() && taken < n) {
        auto [w, u] = pq.top();
        pq.pop();
        if (inMST[u]) continue;
        inMST[u] = true;
        total += w;
        ++taken;
        for (auto [v, edgeW] : adj[u]) {
            if (!inMST[v]) pq.push({edgeW, v});
        }
    }
    return (taken == n) ? total : -1;
}

// 3. Tarjan's Strongly Connected Components (Directed Graph). Time: O(V + E)
std::vector<std::vector<int>> tarjanSCC(int n, const std::vector<std::vector<int>>& adj) {
    std::vector<int> tin(n, -1), low(n, -1);
    std::vector<bool> onStack(n, false);
    std::stack<int> st;
    std::vector<std::vector<int>> sccs;
    int timer = 0;

    auto dfs = [&](auto&& self, int u) -> void {
        tin[u] = low[u] = timer++;
        st.push(u);
        onStack[u] = true;
        for (int v : adj[u]) {
            if (tin[v] == -1) {
                self(self, v);
                low[u] = std::min(low[u], low[v]);
            } else if (onStack[v]) {
                low[u] = std::min(low[u], tin[v]);
            }
        }
        if (low[u] == tin[u]) {
            std::vector<int> comp;
            while (true) {
                int v = st.top(); st.pop();
                onStack[v] = false;
                comp.push_back(v);
                if (v == u) break;
            }
            sccs.push_back(std::move(comp));
        }
    };

    for (int i = 0; i < n; ++i) {
        if (tin[i] == -1) dfs(dfs, i);
    }
    return sccs;
}

// 4. Bridges & Articulation Points (Undirected Graph). Time: O(V + E)
void findBridgesAndArticulation(
    int n, const std::vector<std::vector<int>>& adj,
    std::vector<std::pair<int, int>>& bridges, std::vector<int>& articulationPoints) {
    std::vector<int> tin(n, -1), low(n, -1);
    std::vector<bool> isArt(n, false);
    int timer = 0;

    auto dfs = [&](auto&& self, int u, int parent) -> void {
        tin[u] = low[u] = timer++;
        int children = 0;
        for (int v : adj[u]) {
            if (v == parent) continue;
            if (tin[v] != -1) {
                low[u] = std::min(low[u], tin[v]); // Back-edge
            } else {
                ++children;
                self(self, v, u);
                low[u] = std::min(low[u], low[v]);
                if (low[v] > tin[u]) bridges.emplace_back(u, v);
                if (parent != -1 && low[v] >= tin[u]) isArt[u] = true;
            }
        }
        if (parent == -1 && children > 1) isArt[u] = true;
    };

    for (int i = 0; i < n; ++i) {
        if (tin[i] == -1) dfs(dfs, i, -1);
    }
    for (int i = 0; i < n; ++i) {
        if (isArt[i]) articulationPoints.push_back(i);
    }
}
```

> [!WARNING]
> **Interview & Contest Pitfalls (Module 8):**
> - **Dijkstra Stale Queue Entries:** Without `if (d > dist[u]) continue;`, Dijkstra re-expands outdated states and degrades to $O(E^2 \log V)$ on dense graphs. Never run Dijkstra with negative edges!
> - **Directed vs. Undirected Cycle Check:** In directed graphs, reaching a previously finished node (`state[v] == 2`) is a cross/forward edge—**not** a cycle. Only `state[v] == 1` (active recursion stack) is a cycle.
> - **Tarjan Bridges vs. Articulation Points:** Bridges check strict `low[v] > tin[u]`; articulation points check `low[v] >= tin[u]` for non-root nodes and `children > 1` for the DFS root.

<details>
<summary><strong>Top Interview Variations (Module 8: Graphs & Shortest Paths)</strong></summary>

1. **Rotting Oranges / 01 Matrix (Multi-Source BFS):** Seed all sources into the queue simultaneously at distance `0` instead of launching separate BFS calls from each cell.
2. **Alien Dictionary (LeetCode 269):** Compare adjacent words to build directed character precedence edges, then run Kahn's Topological Sort (checking for prefix conflicts like `"abc"` before `"ab"`).
3. **Cheapest Flights Within K Stops (LeetCode 787):** Run `K + 1` Bellman-Ford passes using a snapshot `prevDist` array so edges within the same round don't chain multiple hops.
4. **Min Cost to Connect All Points (LeetCode 1584) / Swim in Rising Water (LeetCode 778):** Model implicit complete/grid graphs with Prim's MST or min-max Dijkstra (`max(dist[u], grid[v])`).

</details>

---

## Module 9: Dynamic Programming (DP) Patterns

> **Runnable Code:** [`09-dynamic-programming/`](./09-dynamic-programming) (`dp_1d_and_knapsack.cpp`, `lcs_lis_grid.cpp`, `advanced_dp.cpp`)

> **Plain-English Intuition (Why This Works?):**
> Dynamic Programming is just smart note-taking: instead of re-solving the same smaller puzzle millions of times, you jot each solved answer onto a sticky note (memo/table). **Rolling-array space optimization** notices that when tomorrow's forecast only depends on today and yesterday, you can throw away last week's notes.

### 9.1 The 3-Stage DP Framework (Memoization $\rightarrow$ Tabulation $\rightarrow$ Space Optimization)

1. **Define State:** What minimal parameters uniquely identify a subproblem? (e.g., `dp[i]` = max loot from `0..i`).
2. **Write Transition:** Express `dp[state]` using smaller subproblems + base cases.
3. **Optimize Space:** If `dp[i]` only depends on `dp[i-1]` and `dp[i-2]` (or current & previous row), collapse dimensions from $O(N)$ to $O(1)$ or $O(N \cdot W)$ to $O(W)$.

```mermaid
flowchart LR
    A["1. Recursive Relation + Base Case"] --> B["2. Top-Down Memoization (Cache)"]
    B --> C["3. Bottom-Up Tabulation (Iterative)"]
    C --> D["4. Rolling Array Space Optimization"]
```

### 9.2 Core DP Patterns with Optimal C++ Implementations

#### 1. 1D DP (Climbing Stairs & House Robber)

```cpp
#include <algorithm>
#include <vector>

// Climbing Stairs (1 or 2 steps). Time: O(N), Space: O(1)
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

// House Robber (no two adjacent elements). Time: O(N), Space: O(1)
int houseRobber(const std::vector<int>& nums) {
    int prev2 = 0, prev1 = 0;
    for (int x : nums) {
        int cur = std::max(prev1, prev2 + x);
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}
```

#### 2. 0/1 & Unbounded Knapsack (1D Space-Optimized Loop Direction!)

> [!TIP]
> **The Golden Loop Direction Rule:**
> - **0/1 Knapsack** (each item used **at most once**): iterate capacity `w` **backward** (`W` down to `wt[i]`) so you don't reuse the updated current-row value.
> - **Unbounded Knapsack** (unlimited reuse): iterate capacity `w` **forward** (`wt[i]` up to `W`).

```cpp
#include <algorithm>
#include <vector>

// 0/1 Knapsack. Time: O(N * W), Space: O(W)
int knapsack01(int W, const std::vector<int>& wt, const std::vector<int>& val) {
    std::vector<int> dp(W + 1, 0);
    for (size_t i = 0; i < wt.size(); ++i) {
        for (int w = W; w >= wt[i]; --w) {
            dp[w] = std::max(dp[w], dp[w - wt[i]] + val[i]);
        }
    }
    return dp[W];
}

// Unbounded Knapsack. Time: O(N * W), Space: O(W)
int knapsackUnbounded(int W, const std::vector<int>& wt, const std::vector<int>& val) {
    std::vector<int> dp(W + 1, 0);
    for (size_t i = 0; i < wt.size(); ++i) {
        for (int w = wt[i]; w <= W; ++w) {
            dp[w] = std::max(dp[w], dp[w - wt[i]] + val[i]);
        }
    }
    return dp[W];
}
```

#### 3. LCS (Space-Optimized) & LIS ($O(N \log N)$ Patience Sorting)

```cpp
#include <algorithm>
#include <string>
#include <vector>

// Longest Common Subsequence. Time: O(N * M), Space: O(min(N, M))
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

// Longest Increasing Subsequence (Strictly Increasing). Time: O(N log N), Space: O(N)
// Note: use `upper_bound` instead of `lower_bound` for non-decreasing subsequence.
int lengthOfLIS(const std::vector<int>& nums) {
    std::vector<int> tails;
    for (int x : nums) {
        auto it = std::lower_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) tails.push_back(x);
        else *it = x;
    }
    return static_cast<int>(tails.size());
}
```

#### 4. Grid DP, Interval DP (Matrix Chain Multiplication), Tree DP & Bitmask DP

<details>
<summary><strong>Code: Grid DP, Interval DP (MCM), Tree DP (House Robber III) & Bitmask DP (TSP)</strong></summary>

```cpp
#include <algorithm>
#include <limits>
#include <utility>
#include <vector>

// 1. Grid DP: Minimum Path Sum (Right/Down moves). Time: O(R * C), Space: O(C)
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

// 2. Interval DP: Matrix Chain Multiplication. Time: O(N^3), Space: O(N^2)
// Matrices have dimensions dims[i-1] x dims[i] for i = 1..n-1
int matrixChainOrder(const std::vector<int>& dims) {
    int n = static_cast<int>(dims.size()) - 1; // number of matrices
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

// 3. DP on Trees (Max Independent Set / House Robber on General Tree). Time: O(N)
// Returns {rob_u, skip_u}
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

// 4. Bitmask DP: Traveling Salesperson Problem (TSP). Time: O(N^2 * 2^N), Space: O(N * 2^N)
int tsp(const std::vector<std::vector<int>>& dist) {
    int n = static_cast<int>(dist.size());
    constexpr int BIG = 1e9;
    int full = (1 << n) - 1;
    std::vector<std::vector<int>> dp(1 << n, std::vector<int>(n, BIG));
    dp[1][0] = 0; // Start at city 0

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
```

</details>

> [!WARNING]
> **Interview & Contest Pitfalls (Module 9):**
> - **0/1 vs. Unbounded Knapsack Inner Loop:** Iterating `w` forward in 0/1 Knapsack silently reuses the same item multiple times! Use `w = W` down to `wt[i]` for 0/1, and `w = wt[i]` up to `W` for unbounded.
> - **LIS `lower_bound` vs. `upper_bound`:** `lower_bound` finds **strictly increasing** subsequences; switch to `upper_bound` for **non-decreasing** (`<=`).
> - **`INT_MAX` Addition Overflow:** Using `INT_MAX` as `INF` in DP/Floyd-Warshall causes signed overflow on `INF + weight`. Use `1e9` (for `int`) or `4e18` (for `long long`).

<details>
<summary><strong>Top Interview Variations (Module 9: Dynamic Programming)</strong></summary>

1. **House Robber II (Circular Houses — LeetCode 213):** Run linear `houseRobber` twice—once on `[0..n-2]` and once on `[1..n-1]`—and take the maximum.
2. **Target Sum (LeetCode 494) / Partition Equal Subset Sum (LeetCode 416):** Reduce `+/-` sign assignments to counting subsets with sum `(totalSum + target) / 2` (0/1 Knapsack).
3. **Russian Doll Envelopes (LeetCode 354):** Sort widths ascending and **heights descending** on ties, then run `O(N log N)` LIS on heights!
4. **Edit Distance (LeetCode 72) / Burst Balloons (LeetCode 312):** Classic 2D string DP (`insert`, `delete`, `replace`) and reverse Interval DP (picking the *last* balloon popped in `(l, r)`).

</details>

> Ready to practice? Follow company-specific targets in [`COMPANY_PREP.md`](./COMPANY_PREP.md) and track your 100-problem checklist in [`ROADMAP.md`](./ROADMAP.md) using [`templates/cp_template.cpp`](./templates/cp_template.cpp).

---

## How to Contribute & Star

If this vault helped you crack an interview, ace a contest, or solidify your C++ DSA fundamentals:

1. **Star the repository** so more learners can discover it and you can keep it bookmarked!
2. **Fork & Open a Pull Request** to add runnable solutions, optimize implementations, or refine edge-case notes — see [`CONTRIBUTING.md`](./CONTRIBUTING.md) for guidelines.
3. **Open an Issue** if you spot a bug, typo, or want a deep-dive added for a specific pattern (e.g., Heavy-Light Decomposition, Aho-Corasick, Digit DP).

<div align="center">

**Built with precision by [Prince Singh (`PRINCE7021`)](https://github.com/PRINCE7021)**
*Licensed under the [MIT License](./LICENSE).*

</div>
