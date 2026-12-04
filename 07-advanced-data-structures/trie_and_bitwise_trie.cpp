#include <algorithm>
#include <array>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

/**
 * Tries:
 * 1. Prefix Trie (insert, search, startsWith): Time O(L) per op, Space O(total chars)
 * 2. Bitwise Trie (Maximum XOR Pair): Time O(31 * N), Space O(31 * N)
 */

class Trie {
    struct Node {
        std::array<int, 26> next{};
        bool isEnd = false;
        Node() { next.fill(-1); }
    };
    std::vector<Node> nodes_{1};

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

int findMaximumXOR(const std::vector<int>& nums) {
    BitwiseTrie bt;
    for (int x : nums) bt.insert(x);
    int best = 0;
    for (int x : nums) best = std::max(best, bt.maxXor(x));
    return best;
}

int main() {
    Trie trie;
    trie.insert("apple");
    assert(trie.search("apple"));
    assert(!trie.search("app"));
    assert(trie.startsWith("app"));
    trie.insert("app");
    assert(trie.search("app"));

    assert(findMaximumXOR({3, 10, 5, 25, 2, 8}) == 28); // 5 ^ 25 == 28

    std::cout << "trie_and_bitwise_trie tests passed.\n";
    return 0;
}
