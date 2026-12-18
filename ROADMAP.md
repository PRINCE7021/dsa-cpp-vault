# 100-Problem DSA Mastery Roadmap

A curated **100-problem checklist** organized into **10 core patterns** (10 problems each, ordered **Easy → Medium → Hard**) with target complexities, top asking companies, and one-line pattern clues. Track your progress directly in your fork!

**Suggested Tracks:**
- **30-Day Sprint:** Solve problems `#1–#4` in each section (40 high-frequency interview classics).
- **60-Day Full Mastery:** Complete all 100 problems while reviewing the corresponding module in [`README.md`](./README.md) and [`COMPANY_PREP.md`](./COMPANY_PREP.md).

---

## 1. Arrays, Hashing & Prefix Sums (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 1 | [ ] [Two Sum](https://leetcode.com/problems/two-sum/) | Easy | `O(N)` | `O(N)` | Google, Amazon, Meta, Microsoft | Store `target - x` complements in an `unordered_map` |
| 2 | [ ] [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Easy | `O(N)` | `O(N)` | Amazon, Microsoft, Adobe | Track previously seen values with an `unordered_set` |
| 3 | [ ] [Valid Anagram](https://leetcode.com/problems/valid-anagram/) | Easy | `O(N)` | `O(1)` | Amazon, Meta, Bloomberg | Count 26-letter frequency deltas in a fixed `array<int, 26>` |
| 4 | [ ] [Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Medium | `O(N · L)` | `O(N · L)` | Amazon, Meta, Google | Bucket strings by frequency signature or sorted key |
| 5 | [ ] [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | Medium | `O(N)` | `O(N)` | Meta, Amazon, Google, Uber | Frequency map + bucket sort by count (or size-`K` min-heap) |
| 6 | [ ] [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Medium | `O(N)` | `O(1)` | Amazon, Meta, Microsoft, Uber | Left-to-right prefix product pass then right-to-left suffix pass |
| 7 | [ ] [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | Medium | `O(N)` | `O(N)` | Meta, Google, Amazon | Count `prefixSum - k` occurrences in a hash map |
| 8 | [ ] [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | Medium | `O(N)` | `O(N)` | Google, Amazon, Meta | Insert into set; only expand forward when `x - 1` is absent |
| 9 | [ ] [Sort Colors (Dutch National Flag)](https://leetcode.com/problems/sort-colors/) | Medium | `O(N)` | `O(1)` | Microsoft, Amazon, Adobe | 3-way partition with `low`, `mid`, and `high` pointers |
| 10 | [ ] [First Missing Positive](https://leetcode.com/problems/first-missing-positive/) | Hard | `O(N)` | `O(1)` | Amazon, Google, Microsoft | Cyclic sort placing each `x` in `[1..N]` at index `x - 1` |

## 2. Two Pointers & Sliding Window (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 11 | [ ] [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Easy | `O(N)` | `O(1)` | Meta, Microsoft, Adobe | Converging `left`/`right` pointers skipping non-alphanumerics |
| 12 | [ ] [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | `O(N)` | `O(1)` | Amazon, Meta, Microsoft, Adobe | Track running `minPrice` and maximize `price - minPrice` |
| 13 | [ ] [Two Sum II — Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | Medium | `O(N)` | `O(1)` | Amazon, Meta, Google | Shrink `right` if sum > target, advance `left` if sum < target |
| 14 | [ ] [3Sum](https://leetcode.com/problems/3sum/) | Medium | `O(N^2)` | `O(1)` | Meta, Amazon, Microsoft, Adobe | Sort array, fix `nums[i]`, run sorted 2Sum and skip duplicates |
| 15 | [ ] [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | Medium | `O(N)` | `O(1)` | Amazon, Google, Meta | Move the pointer at the shorter vertical line inward |
| 16 | [ ] [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Medium | `O(N)` | `O(1)` | Amazon, Google, Microsoft, Meta | Jump `left` past `lastSeen[ch]` inside a 256-char table |
| 17 | [ ] [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/) | Medium | `O(N)` | `O(1)` | Google, Amazon, Uber | Keep `windowLen - maxFreq <= k` in a sliding window |
| 18 | [ ] [Permutation in String](https://leetcode.com/problems/permutation-in-string/) | Medium | `O(N)` | `O(1)` | Microsoft, Amazon, Google | Fixed-size window of `s1.size()` matching 26-letter counts |
| 19 | [ ] [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | Hard | `O(N)` | `O(1)` | Amazon, Google, Meta, Microsoft | Two pointers tracking `leftMax`/`rightMax` (always step smaller side) |
| 20 | [ ] [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) | Hard | `O(N + M)` | `O(1)` | Meta, Google, Uber, Airbnb | Expand `right` until all `t` chars satisfied, then shrink `left` |

## 3. Binary Search, Sorting & String Matching (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 21 | [ ] [Binary Search](https://leetcode.com/problems/binary-search/) | Easy | `O(log N)` | `O(1)` | Microsoft, Amazon, Adobe | Classic halving with overflow-safe `lo + (hi - lo) / 2` |
| 22 | [ ] [First Bad Version](https://leetcode.com/problems/first-bad-version/) | Easy | `O(log N)` | `O(1)` | Meta, Google, Microsoft | Lower-bound binary search on `[false..false, true..true]` |
| 23 | [ ] [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | Medium | `O(log(R · C))` | `O(1)` | Amazon, Microsoft, Meta | Treat sorted `R × C` matrix as 1D array using `mid / C`, `mid % C` |
| 24 | [ ] [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | Medium | `O(log N)` | `O(1)` | Amazon, Microsoft, Uber | Compare `nums[mid]` with `nums[hi]` to pick the unsorted half |
| 25 | [ ] [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | Medium | `O(log N)` | `O(1)` | Meta, Amazon, Microsoft, Uber | Identify which half is strictly sorted and check if `target` lies inside |
| 26 | [ ] [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | Medium | `O(N log M)` | `O(1)` | Google, Amazon, Airbnb | Binary search speed `k` in `[1..maxPile]` with ceiling division |
| 27 | [ ] [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) | Medium | `O(N log S)` | `O(1)` | Google, Amazon, Meta | Binary search capacity in `[max(w)..sum(w)]` greedily |
| 28 | [ ] [Find the Index of the First Occurrence](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/) | Medium | `O(N + M)` | `O(M)` | Microsoft, Amazon, Google | Build KMP `lps` array (or Z-array) for linear pattern matching |
| 29 | [ ] [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/) | Hard | `O(log min(N, M))` | `O(1)` | Google, Amazon, Microsoft, Uber | Binary search partition index on the shorter array |
| 30 | [ ] [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum/) | Hard | `O(N log S)` | `O(1)` | Google, Meta, Amazon | Binary search max subarray sum and count greedy partitions `<= k` |

## 4. Linked Lists, Stacks & Queues (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 31 | [ ] [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Easy | `O(N)` | `O(1)` | Microsoft, Amazon, Meta, Adobe | Maintain `prev`, `cur`, `nxt` pointers and flip `cur->next = prev` |
| 32 | [ ] [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) | Easy | `O(N)` | `O(1)` | Amazon, Microsoft, Meta | Floyd's Tortoise (`1` step) and Hare (`2` steps) meeting check |
| 33 | [ ] [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Easy | `O(N)` | `O(N)` | Amazon, Meta, Microsoft, Google | Push expected closing brackets onto a `std::stack` |
| 34 | [ ] [Min Stack](https://leetcode.com/problems/min-stack/) | Medium | `O(1)` op | `O(N)` | Amazon, Microsoft, Uber | Store `{val, minSoFar}` pairs on a single stack |
| 35 | [ ] [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Medium | `O(N)` | `O(N)` | Meta, Google, Amazon | Monotonic decreasing stack of indices (Next Greater Element) |
| 36 | [ ] [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/) | Medium | `O(N)` | `O(N)` | Amazon, Microsoft, LinkedIn | Push operands; pop `b` then `a` on operator and push `a op b` |
| 37 | [ ] [Sort List](https://leetcode.com/problems/sort-list/) | Medium | `O(N log N)` | `O(log N)` | Microsoft, Amazon, Adobe | Find midpoint (`fast = head->next`), split, and merge sorted halves |
| 38 | [ ] [LRU Cache](https://leetcode.com/problems/lru-cache/) | Medium | `O(1)` op | `O(C)` | Amazon, Google, Meta, Uber | `std::list` for recency order + `unordered_map` to list iterators |
| 39 | [ ] [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) | Hard | `O(N)` | `O(K)` | Uber, Amazon, Google, Adobe | Monotonic decreasing `deque` of indices; drop `front <= i - k` |
| 40 | [ ] [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | Hard | `O(N)` | `O(N)` | Adobe, Uber, Google, Amazon | Monotonic increasing stack of indices + sentinel height `0` at end |

## 5. Trees & Binary Search Trees (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 41 | [ ] [Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | Easy | `O(N)` | `O(H)` | Google, Amazon, Microsoft | Recursively swap `left` and `right` children |
| 42 | [ ] [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | Easy | `O(N)` | `O(H)` | Amazon, Microsoft, LinkedIn | Return `1 + max(depth(left), depth(right))` |
| 43 | [ ] [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) | Easy | `O(N)` | `O(H)` | Meta, Google, Amazon | Update global `best = max(best, lh + rh)` inside height DFS |
| 44 | [ ] [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Medium | `O(N)` | `O(N)` | Amazon, Microsoft, Meta | BFS draining `q.size()` nodes per level |
| 45 | [ ] [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | Medium | `O(N)` | `O(H)` | Amazon, Microsoft, Meta | Propagate strict `(lo, hi)` `long long` range bounds down DFS |
| 46 | [ ] [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | Medium | `O(H + K)` | `O(H)` | Microsoft, Amazon, Uber | Iterative inorder traversal stopping as soon as `--k == 0` |
| 47 | [ ] [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | Medium | `O(N)` | `O(H)` | Meta, Amazon, Google, Microsoft | If both left & right subtrees return non-null, current node is LCA |
| 48 | [ ] [Construct Binary Tree from Preorder & Inorder](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | Medium | `O(N)` | `O(N)` | Microsoft, Amazon, Google | Pop root from `preorder`; split `inorder` via hash-map index |
| 49 | [ ] [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | Hard | `O(N)` | `O(H)` | Amazon, Meta, Google, Microsoft | Clamp negative branch gains to `0`; update `best` with split path |
| 50 | [ ] [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | Hard | `O(N)` | `O(N)` | Amazon, Google, Meta, Uber | Preorder traversal recording `#` markers for `nullptr` leaves |

## 6. Heaps, Priority Queues & Intervals (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 51 | [ ] [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/) | Easy | `O(log K)` | `O(K)` | Amazon, Google, Meta | Keep a min-heap capped at size `K`; `top()` is the Kth largest |
| 52 | [ ] [Last Stone Weight](https://leetcode.com/problems/last-stone-weight/) | Easy | `O(N log N)` | `O(N)` | Amazon, Microsoft | Max-heap popping top 2 heaviest stones and pushing `y - x` |
| 53 | [ ] [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/) | Medium | `O(N log K)` | `O(K)` | Amazon, Meta, Google | Max-heap of size `K` keyed by squared distance `x*x + y*y` |
| 54 | [ ] [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) | Medium | `O(N)` avg | `O(1)` | Meta, Amazon, Google, Microsoft | Randomized Quickselect (`nth_element`) or size-`K` min-heap |
| 55 | [ ] [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | Medium | `O(N)` | `O(1)` | Amazon, Meta, Uber | Frame length `(maxFreq - 1) * (n + 1) + countOfMaxFreq` |
| 56 | [ ] [Merge Intervals](https://leetcode.com/problems/merge-intervals/) | Medium | `O(N log N)` | `O(N)` | Meta, Google, Amazon, Uber | Sort by `start`; extend `back()[1]` whenever `cur[0] <= back()[1]` |
| 57 | [ ] [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | Medium | `O(N log N)` | `O(1)` | Amazon, Google, Meta | Greedy interval scheduling: sort by earliest **end** time |
| 58 | [ ] [Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/) | Medium | `O(N log N)` | `O(N)` | Google, Amazon, Meta, Uber | Sort by `start`; min-heap of room `end` times (or sweep line) |
| 59 | [ ] [Merge K Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | Hard | `O(N log K)` | `O(K)` | Amazon, Meta, Google, Uber | Push `K` list heads into a min-heap; pop min and push `node->next` |
| 60 | [ ] [Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) | Hard | `O(log N)` | `O(N)` | Amazon, Google, Uber, Microsoft | Two balanced heaps: max-heap for lower half, min-heap for upper |

## 7. Recursion, Backtracking & Math (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 61 | [ ] [Count Primes](https://leetcode.com/problems/count-primes/) | Medium | `O(N log log N)` | `O(N)` | Amazon, Microsoft, Adobe | Sieve of Eratosthenes marking multiples starting at `p * p` |
| 62 | [ ] [Pow(x, n)](https://leetcode.com/problems/powx-n/) | Medium | `O(log N)` | `O(1)` | Meta, Amazon, Google, Microsoft | Binary exponentiation squaring `x` (guard `INT_MIN` with `long long`) |
| 63 | [ ] [Subsets](https://leetcode.com/problems/subsets/) | Medium | `O(N · 2^N)` | `O(N)` | Meta, Amazon, Microsoft | Choose / Explore / Unchoose binary branching (or `0..2^N-1` mask) |
| 64 | [ ] [Permutations](https://leetcode.com/problems/permutations/) | Medium | `O(N · N!)` | `O(N)` | Microsoft, Amazon, Meta | In-place `swap(nums[idx], nums[i])` backtracking |
| 65 | [ ] [Combination Sum](https://leetcode.com/problems/combination-sum/) | Medium | `O(2^T)` | `O(T)` | Amazon, Meta, Airbnb | Sort candidates; recurse with index `i` (not `i + 1`) to reuse elements |
| 66 | [ ] [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | Medium | `O(4^N / sqrt(N))` | `O(N)` | Microsoft, Amazon, Google | Add `'('` if `open < n`; add `')'` only if `close < open` |
| 67 | [ ] [Word Search](https://leetcode.com/problems/word-search/) | Medium | `O(R · C · 3^L)` | `O(L)` | Microsoft, Amazon, Meta | Grid DFS marking cell `'#'` temporarily and restoring on backtrack |
| 68 | [ ] [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/) | Medium | `O(N · 2^N)` | `O(N)` | Google, Amazon, Meta | Backtrack cut points `end >= start` whenever `s[start..end]` is palindrome |
| 69 | [ ] [N-Queens](https://leetcode.com/problems/n-queens/) | Hard | `O(N!)` | `O(N)` | Microsoft, Google, Amazon | Track `col`, `r - c + n - 1`, and `r + c` booleans for $O(1)$ safety |
| 70 | [ ] [Sudoku Solver](https://leetcode.com/problems/sudoku-solver/) | Hard | `O(9^E)` | `O(1)` | Google, Uber, Microsoft | Backtrack digits `'1'..'9'` checking row, col, and `3x3` box |

## 8. Graphs & Shortest Paths (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 71 | [ ] [Flood Fill](https://leetcode.com/problems/flood-fill/) | Easy | `O(R · C)` | `O(R · C)` | Amazon, Microsoft, Google | DFS/BFS from `(sr, sc)` — early exit if `color == newColor` |
| 72 | [ ] [Number of Islands](https://leetcode.com/problems/number-of-islands/) | Medium | `O(R · C)` | `O(R · C)` | Amazon, Google, Meta, Microsoft | Flood-fill each `'1'` cell to `'0'` and count connected components |
| 73 | [ ] [Clone Graph](https://leetcode.com/problems/clone-graph/) | Medium | `O(V + E)` | `O(V)` | Meta, Amazon, Google | Map `origNode* -> clonedNode*` during BFS/DFS to handle cycles |
| 74 | [ ] [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | Medium | `O(R · C)` | `O(R · C)` | Amazon, Microsoft, Google | Multi-source BFS seeding all initially rotten oranges at `t = 0` |
| 75 | [ ] [Course Schedule](https://leetcode.com/problems/course-schedule/) | Medium | `O(V + E)` | `O(V + E)` | Amazon, Google, Uber, Microsoft | Kahn's in-degree BFS; valid iff `visitedCount == numCourses` |
| 76 | [ ] [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/) | Medium | `O(V + E)` | `O(V)` | Meta, Google, Uber | BFS/DFS 2-coloring (`color ^ 1`) across all disconnected components |
| 77 | [ ] [Network Delay Time](https://leetcode.com/problems/network-delay-time/) | Medium | `O((V + E) log V)` | `O(V + E)` | Google, Amazon, Uber | Run Dijkstra from `k`; answer is `max(dist)` (or `-1` if `INF`) |
| 78 | [ ] [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | Medium | `O(K · E)` | `O(V)` | Uber, Amazon, Airbnb | Run `K + 1` Bellman-Ford relaxations reading from a `prev` snapshot |
| 79 | [ ] [Word Ladder](https://leetcode.com/problems/word-ladder/) | Hard | `O(N · L^2)` | `O(N · L)` | Amazon, Google, Meta | BFS mutating each index `0..L-1` across `'a'..'z'` in a word set |
| 80 | [ ] [Critical Connections in a Network](https://leetcode.com/problems/critical-connections-in-a-network/) | Hard | `O(V + E)` | `O(V + E)` | Amazon, Google | Tarjan's Bridge-Finding DFS: edge `(u, v)` is bridge if `low[v] > tin[u]` |

## 9. Dynamic Programming (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 81 | [ ] [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Easy | `O(N)` | `O(1)` | Amazon, Google, Adobe | Fibonacci recurrence `dp[i] = dp[i-1] + dp[i-2]` with 2 vars |
| 82 | [ ] [House Robber](https://leetcode.com/problems/house-robber/) | Medium | `O(N)` | `O(1)` | Amazon, Google, Microsoft, Adobe | `cur = max(prev1, prev2 + nums[i])` rolling 2-state DP |
| 83 | [ ] [Coin Change](https://leetcode.com/problems/coin-change/) | Medium | `O(N · A)` | `O(A)` | Amazon, Google, Microsoft, Uber | Unbounded Knapsack: forward inner loop `w = coin..amount` |
| 84 | [ ] [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) | Medium | `O(N · S)` | `O(S)` | Meta, Amazon, Google | 0/1 Knapsack boolean DP: backward loop `s = target..num` |
| 85 | [ ] [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | Medium | `O(N log N)` | `O(N)` | Google, Microsoft, Amazon | Maintain `tails` array and replace first element `>= x` via `lower_bound` |
| 86 | [ ] [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | Medium | `O(N · M)` | `O(min(N, M))` | Amazon, Google, Microsoft | Match `1 + prev[j-1]` else `max(prev[j], cur[j-1])` rolling rows |
| 87 | [ ] [Unique Paths](https://leetcode.com/problems/unique-paths/) / [Min Path Sum](https://leetcode.com/problems/minimum-path-sum/) | Medium | `O(R · C)` | `O(C)` | Microsoft, Amazon, Google | 1D row DP updating `dp[c]` from `dp[c]` (top) and `dp[c-1]` (left) |
| 88 | [ ] [Edit Distance](https://leetcode.com/problems/edit-distance/) | Medium | `O(N · M)` | `O(M)` | Google, Amazon, Microsoft, Uber | `1 + min({insert, delete, replace})` on mismatch |
| 89 | [ ] [Burst Balloons](https://leetcode.com/problems/burst-balloons/) | Hard | `O(N^3)` | `O(N^2)` | Google, Amazon, Uber | Interval DP thinking of `k` as the **last** balloon burst in `(l, r)` |
| 90 | [ ] [Shortest Path Visiting All Nodes](https://leetcode.com/problems/shortest-path-visiting-all-nodes/) | Hard | `O(N^2 · 2^N)` | `O(N · 2^N)` | Google, Uber | Multi-source BFS / Bitmask DP over `(mask, lastNode)` states |

## 10. Tries, DSU, Segment & Fenwick Trees (10)

| # | Problem | Difficulty | Target Time | Target Space | Companies | One-Line Hint / Pattern Clue |
| :---: | :--- | :---: | :---: | :---: | :--- | :--- |
| 91 | [ ] [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | Medium | `O(L)` op | `O(N · L)` | Google, Amazon, Microsoft | Arena `vector<Node>` with 26-child index arrays and `isEnd` flag |
| 92 | [ ] [Design Add and Search Words](https://leetcode.com/problems/design-add-and-search-words-data-structure/) | Medium | `O(L)` / `O(26^L)` | `O(N · L)` | Meta, Google, Amazon | Trie + recursive DFS branching on all non-`-1` children for `'.'` |
| 93 | [ ] [Redundant Connection](https://leetcode.com/problems/redundant-connection/) | Medium | `O(N · α(N))` | `O(N)` | Uber, Adobe, Google | First edge `(u, v)` where `unite(u, v)` returns `false` in DSU |
| 94 | [ ] [Accounts Merge](https://leetcode.com/problems/accounts-merge/) | Medium | `O(NK log NK)` | `O(NK)` | Meta, Google, Amazon | Map email $\rightarrow$ account ID, union shared emails via DSU, sort groups |
| 95 | [ ] [Range Sum Query — Mutable](https://leetcode.com/problems/range-sum-query-mutable/) | Medium | `O(log N)` op | `O(N)` | Uber, Google, Amazon | 1-indexed Fenwick Tree (`idx & -idx`) or iterative Segment Tree |
| 96 | [ ] [Maximum XOR of Two Numbers](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/) | Medium | `O(31 · N)` | `O(31 · N)` | Google, Uber | Bitwise Trie inserted MSB-first (`b = 30..0`); greedily walk `bit ^ 1` |
| 97 | [ ] [Word Search II](https://leetcode.com/problems/word-search-ii/) | Hard | `O(R · C · 4^L)` | `O(W · L)` | Google, Amazon, Uber, Microsoft | Build Trie of dictionary words and prune board DFS dead branches |
| 98 | [ ] [Count of Smaller Numbers After Self](https://leetcode.com/problems/count-of-smaller-numbers-after-self/) | Hard | `O(N log N)` | `O(N)` | Google, Uber, Microsoft | Coordinate-compress values; walk right-to-left querying a Fenwick Tree |
| 99 | [ ] [Falling Squares](https://leetcode.com/problems/falling-squares/) | Hard | `O(N log N)` | `O(N)` | Google, Uber | Coordinate-compress x-coords + Lazy Segment Tree range-max assign |
| 100 | [ ] [Number of Good Paths](https://leetcode.com/problems/number-of-good-paths/) | Hard | `O(N log N)` | `O(N)` | Google | Sort nodes ascending by value; union neighbors `<= val` with DSU |
