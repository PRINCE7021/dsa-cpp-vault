# Company-Wise LeetCode Mastery Sheet

A curated, high-ROI preparation sheet targeting **Google, Amazon, Microsoft, Meta, Uber, Atlassian, and Adobe** — mapped directly to the C++20 implementations and patterns in [`README.md`](./README.md) and tracked in [`ROADMAP.md`](./ROADMAP.md).

> **How to Use This Sheet:**
> - **1 Week Left?** Solve the **[Top 25 Most Repeated Must-Do Questions](#most-repeated-top-25-must-do-questions)** first.
> - **Targeting a Specific Company?** Jump straight to your target company section below and master its signature patterns.

## Quick Jump

- [Most Repeated Top 25 Must-Do Questions](#most-repeated-top-25-must-do-questions)
- [Google](#google)
- [Amazon](#amazon)
- [Microsoft](#microsoft)
- [Meta (Facebook)](#meta-facebook)
- [Uber / Atlassian / Adobe](#uber--atlassian--adobe)

---

## Most Repeated Top 25 Must-Do Questions

If you only have **7 days before an interview**, master these 25 high-frequency questions first:

| # | Problem | Difficulty | Pattern | Target Time | Target Space | Frequently Asked At |
| :---: | :--- | :---: | :--- | :---: | :---: | :--- |
| 1 | [Two Sum](https://leetcode.com/problems/two-sum/) | ![Easy](https://img.shields.io/badge/-Easy-00b8a3) | Hash Map Complement | `O(N)` | `O(N)` | Google, Amazon, Meta, Microsoft, Adobe |
| 2 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | ![Easy](https://img.shields.io/badge/-Easy-00b8a3) | Running Min / Kadane | `O(N)` | `O(1)` | Amazon, Meta, Microsoft, Adobe |
| 3 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Kadane's Algorithm | `O(N)` | `O(1)` | Google, Amazon, Microsoft, LinkedIn |
| 4 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Prefix / Suffix Product | `O(N)` | `O(1)` | Amazon, Meta, Microsoft, Uber |
| 5 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Prefix Sum + Hash Map | `O(N)` | `O(N)` | Meta, Google, Amazon |
| 6 | [3Sum](https://leetcode.com/problems/3sum/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Sort + Two Pointers | `O(N^2)` | `O(1)` | Meta, Amazon, Microsoft, Adobe |
| 7 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Converging Two Pointers | `O(N)` | `O(1)` | Amazon, Google, Meta |
| 8 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Variable Sliding Window | `O(N)` | `O(1)` | Amazon, Google, Microsoft, Meta |
| 9 | [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Sliding Window + Freq Map | `O(N + M)` | `O(1)` | Meta, Google, Uber, Airbnb |
| 10 | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Two Pointers / Monotonic Stack | `O(N)` | `O(1)` | Amazon, Google, Meta, Microsoft |
| 11 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Modified Binary Search | `O(log N)` | `O(1)` | Meta, Amazon, Microsoft, Uber |
| 12 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | ![Easy](https://img.shields.io/badge/-Easy-00b8a3) | Stack | `O(N)` | `O(N)` | Amazon, Meta, Microsoft, Google |
| 13 | [LRU Cache](https://leetcode.com/problems/lru-cache/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Doubly Linked List + Hash Map | `O(1)` op | `O(C)` | Amazon, Google, Meta, Uber, Microsoft |
| 14 | [Merge Intervals](https://leetcode.com/problems/merge-intervals/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Sort by Start + Sweep | `O(N log N)` | `O(N)` | Meta, Google, Amazon, Uber |
| 15 | [Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Min-Heap / Sweep Line | `O(N log N)` | `O(N)` | Google, Amazon, Meta, Uber |
| 16 | [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Post-Order DFS | `O(N)` | `O(H)` | Meta, Amazon, Google, Microsoft |
| 17 | [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | BFS Queue | `O(N)` | `O(N)` | Amazon, Microsoft, Meta |
| 18 | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | DFS Range Bounds | `O(N)` | `O(H)` | Amazon, Microsoft, Meta |
| 19 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Min-Heap / Bucket Sort | `O(N)` | `O(N)` | Meta, Amazon, Google, Uber |
| 20 | [Merge K Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Min-Heap K-Way Merge | `O(N log K)` | `O(K)` | Amazon, Meta, Google, Uber |
| 21 | [Number of Islands](https://leetcode.com/problems/number-of-islands/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Grid DFS / BFS / DSU | `O(R · C)` | `O(R · C)` | Amazon, Google, Meta, Microsoft |
| 22 | [Course Schedule](https://leetcode.com/problems/course-schedule/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Kahn's Topological Sort / Cycle | `O(V + E)` | `O(V + E)` | Amazon, Google, Uber, Microsoft |
| 23 | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Multi-Source BFS | `O(R · C)` | `O(R · C)` | Amazon, Microsoft, Google |
| 24 | [Coin Change](https://leetcode.com/problems/coin-change/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Unbounded Knapsack DP | `O(N · A)` | `O(A)` | Amazon, Google, Microsoft, Uber |
| 25 | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Patience Sorting (`lower_bound`) | `O(N log N)` | `O(N)` | Google, Microsoft, Amazon |

---

## Google

**Signature Focus:** Graphs & Shortest Paths, Advanced DP, Binary Search on Answer, Tries, Sliding Window, and Interval Problems.

| Problem | Difficulty | Pattern | Target Time | Target Space |
| :--- | :---: | :--- | :---: | :---: |
| [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Binary Search on Answer | `O(N log M)` | `O(1)` |
| [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Binary Search on Answer | `O(N log S)` | `O(1)` |
| [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Binary Search on Answer | `O(N log S)` | `O(1)` |
| [Insert Interval](https://leetcode.com/problems/insert-interval/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Interval Sweep | `O(N)` | `O(N)` |
| [Longest Continuous Subarray With Abs Diff <= Limit](https://leetcode.com/problems/longest-continuous-subarray-with-absolute-diff-less-than-or-equal-to-limit/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Two Monotonic Deques + Sliding Window | `O(N)` | `O(N)` |
| [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Prefix Trie | `O(L)` op | `O(N · L)` |
| [Word Search II](https://leetcode.com/problems/word-search-ii/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Trie + Backtracking | `O(R · C · 4^L)` | `O(W · L)` |
| [Evaluate Division](https://leetcode.com/problems/evaluate-division/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Weighted Graph DFS / DSU | `O(Q · (V + E))` | `O(V + E)` |
| [Network Delay Time](https://leetcode.com/problems/network-delay-time/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Dijkstra's Shortest Path | `O((V + E) log V)` | `O(V + E)` |
| [Swim in Rising Water](https://leetcode.com/problems/swim-in-rising-water/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Min-Heap Dijkstra / Binary Search + BFS | `O(N^2 log N)` | `O(N^2)` |
| [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | DAG Memoization / Topo Sort | `O(R · C)` | `O(R · C)` |
| [Burst Balloons](https://leetcode.com/problems/burst-balloons/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Interval DP | `O(N^3)` | `O(N^2)` |
| [Edit Distance](https://leetcode.com/problems/edit-distance/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | 2D String DP (Space-Optimized) | `O(N · M)` | `O(M)` |
| [Count of Smaller Numbers After Self](https://leetcode.com/problems/count-of-smaller-numbers-after-self/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Fenwick Tree / Merge Sort | `O(N log N)` | `O(N)` |

---

## Amazon

**Signature Focus:** Trees, BFS/DFS, LRU/LFU Cache Design, Heaps / Top-K, Arrays/Strings, and Greedy Intervals.

| Problem | Difficulty | Pattern | Target Time | Target Space |
| :--- | :---: | :--- | :---: | :---: |
| [Number of Islands](https://leetcode.com/problems/number-of-islands/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Grid BFS / DFS | `O(R · C)` | `O(R · C)` |
| [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Multi-Source BFS | `O(R · C)` | `O(R · C)` |
| [Word Ladder](https://leetcode.com/problems/word-ladder/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Shortest Path BFS | `O(N · L^2)` | `O(N · L)` |
| [LRU Cache](https://leetcode.com/problems/lru-cache/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Doubly Linked List + Hash Map | `O(1)` op | `O(C)` |
| [LFU Cache](https://leetcode.com/problems/lfu-cache/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Frequency Buckets + `minFreq` | `O(1)` op | `O(C)` |
| [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Max-Heap of Size `K` / Quickselect | `O(N log K)` | `O(K)` |
| [Reorganize String](https://leetcode.com/problems/reorganize-string/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Greedy + Max-Heap | `O(N log Σ)` | `O(Σ)` |
| [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Greedy Frequency Formula / Heap | `O(N)` | `O(1)` |
| [Merge K Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Min-Heap K-Way Merge | `O(N log K)` | `O(K)` |
| [Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Two Heaps (Max + Min) | `O(log N)` | `O(N)` |
| [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Greedy Sort by End Time | `O(N log N)` | `O(1)` |
| [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Post-Order Tree DP | `O(N)` | `O(H)` |
| [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Preorder / BFS Encoding | `O(N)` | `O(N)` |
| [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Interweaving Nodes / Hash Map | `O(N)` | `O(1)` |

---

## Microsoft

**Signature Focus:** Linked Lists, Stacks & Queues, String Parsing, Backtracking, Matrix/Grid DP, and Binary Search Trees.

| Problem | Difficulty | Pattern | Target Time | Target Space |
| :--- | :---: | :--- | :---: | :---: |
| [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | ![Easy](https://img.shields.io/badge/-Easy-00b8a3) | Iterative 3-Pointer Reversal | `O(N)` | `O(1)` |
| [Sort List](https://leetcode.com/problems/sort-list/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Merge Sort on Linked List | `O(N log N)` | `O(log N)` |
| [Basic Calculator II](https://leetcode.com/problems/basic-calculator-ii/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Stack / Running Term Evaluator | `O(N)` | `O(1)` |
| [String to Integer (atoi)](https://leetcode.com/problems/string-to-integer-atoi/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | State Machine + Overflow Guard | `O(N)` | `O(1)` |
| [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | 4-Boundary Simulation | `O(R · C)` | `O(1)` |
| [Rotate Image](https://leetcode.com/problems/rotate-image/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Transpose + Reverse Rows | `O(N^2)` | `O(1)` |
| [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Backtracking (`open < n`, `close < open`) | `O(4^N / sqrt(N))` | `O(N)` |
| [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Backtracking DFS | `O(4^N · N)` | `O(N)` |
| [Word Search](https://leetcode.com/problems/word-search/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Grid Backtracking | `O(R · C · 3^L)` | `O(L)` |
| [N-Queens](https://leetcode.com/problems/n-queens/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Backtracking + Diagonal Tracking | `O(N!)` | `O(N)` |
| [Unique Paths](https://leetcode.com/problems/unique-paths/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Grid DP (1D Rolling Array) | `O(R · C)` | `O(C)` |
| [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Grid DP | `O(R · C)` | `O(C)` |
| [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | DFS Range Bounds (`LLONG_MIN/MAX`) | `O(N)` | `O(H)` |
| [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Iterative Inorder Traversal | `O(H + K)` | `O(H)` |

---

## Meta (Facebook)

**Signature Focus:** Two Pointers, Prefix Sums, Tree Traversals & LCA, Graph BFS, and Clean String Parsing.

| Problem | Difficulty | Pattern | Target Time | Target Space |
| :--- | :---: | :--- | :---: | :---: |
| [Valid Palindrome II](https://leetcode.com/problems/valid-palindrome-ii/) | ![Easy](https://img.shields.io/badge/-Easy-00b8a3) | Converging Two Pointers (1 Skip) | `O(N)` | `O(1)` |
| [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) | ![Easy](https://img.shields.io/badge/-Easy-00b8a3) | Reverse Two Pointers | `O(N + M)` | `O(1)` |
| [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Prefix Sum + Frequency Map | `O(N)` | `O(N)` |
| [Minimum Remove to Make Valid Parentheses](https://leetcode.com/problems/minimum-remove-to-make-valid-parentheses/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Stack / 2-Pass Balance Scan | `O(N)` | `O(N)` |
| [Basic Calculator](https://leetcode.com/problems/basic-calculator/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Sign Stack + Parentheses | `O(N)` | `O(N)` |
| [Vertical Order Traversal of a Binary Tree](https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | BFS + `(col, row, val)` Sorting | `O(N log N)` | `O(N)` |
| [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Level-Order BFS / Right-First DFS | `O(N)` | `O(N)` |
| [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Post-Order DFS | `O(N)` | `O(H)` |
| [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) | ![Easy](https://img.shields.io/badge/-Easy-00b8a3) | Tree Height DFS | `O(N)` | `O(H)` |
| [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | 8-Direction BFS | `O(N^2)` | `O(N^2)` |
| [Accounts Merge](https://leetcode.com/problems/accounts-merge/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Disjoint Set Union (DSU) | `O(NK log NK)` | `O(NK)` |
| [Find Peak Element](https://leetcode.com/problems/find-peak-element/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Binary Search on Slope | `O(log N)` | `O(1)` |

---

## Uber / Atlassian / Adobe

**Signature Focus:** Stateful Design (`LRU`, `Hit Counter`, `Snake`), Segment Tree / DSU, Monotonic Stack/Queue, and Shortest Paths.

| Problem | Difficulty | Pattern | Target Time | Target Space | Companies |
| :--- | :---: | :--- | :---: | :---: | :--- |
| [Design Hit Counter](https://leetcode.com/problems/design-hit-counter/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Sliding Deque / Circular Buckets | `O(1)` amortized | `O(300)` | Uber, Atlassian |
| [Time Based Key-Value Store](https://leetcode.com/problems/time-based-key-value-store/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Hash Map + `upper_bound` | `O(log N)` get | `O(N)` | Uber, Atlassian |
| [Stock Price Fluctuation](https://leetcode.com/problems/stock-price-fluctuation/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Hash Map + `multiset` | `O(log N)` op | `O(N)` | Atlassian, Uber |
| [Rank Teams by Votes](https://leetcode.com/problems/rank-teams-by-votes/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Custom Multi-Key Comparator | `O(C^2 log C + N·C)` | `O(C^2)` | Atlassian |
| [Design Snake Game](https://leetcode.com/problems/design-snake-game/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Deque + Hash Set | `O(1)` move | `O(S)` | Atlassian, Uber |
| [Bus Routes](https://leetcode.com/problems/bus-routes/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Stop-to-Route Bipartite BFS | `O(Sum(routes))` | `O(Sum(routes))` | Uber |
| [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Bellman-Ford ($K+1$ passes) | `O(K · E)` | `O(V)` | Uber, Adobe |
| [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Dijkstra / Binary Search + BFS | `O(RC log RC)` | `O(RC)` | Uber |
| [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Monotonic Deque | `O(N)` | `O(K)` | Uber, Adobe, Amazon |
| [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | Monotonic Stack + Sentinel | `O(N)` | `O(N)` | Adobe, Uber, Amazon |
| [Range Sum Query - Mutable](https://leetcode.com/problems/range-sum-query-mutable/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Fenwick Tree / Segment Tree | `O(log N)` op | `O(N)` | Uber, Google |
| [Redundant Connection](https://leetcode.com/problems/redundant-connection/) | ![Medium](https://img.shields.io/badge/-Medium-ffc01e) | Disjoint Set Union (DSU) | `O(N · α(N))` | `O(N)` | Uber, Adobe |
| [Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/) | ![Hard](https://img.shields.io/badge/-Hard-ff375f) | 2D String DP (`*` zero/many) | `O(N · M)` | `O(N · M)` | Adobe, Uber, Meta |

---

<div align="center">

**Back to [Master Reference Guide](./README.md) · Track Your Progress in [100-Problem Roadmap](./ROADMAP.md)**

</div>
