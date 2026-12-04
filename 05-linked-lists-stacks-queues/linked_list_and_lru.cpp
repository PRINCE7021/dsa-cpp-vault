#include <cassert>
#include <iostream>
#include <list>
#include <unordered_map>
#include <utility>

/**
 * Linked Lists & Cache Design:
 * 1. Iterative Reversal: Time O(N), Space O(1)
 * 2. Floyd's Cycle Detection: Time O(N), Space O(1)
 * 3. Merge Sort on Linked List: Time O(N log N), Space O(log N)
 * 4. LRU Cache & LFU Cache: Time O(1) per get/put, Space O(capacity)
 */

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int v) : val(v), next(nullptr) {}
};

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

class LRUCache {
    int capacity_;
    std::list<std::pair<int, int>> cache_;
    std::unordered_map<int, std::list<std::pair<int, int>>::iterator> pos_;

public:
    explicit LRUCache(int capacity) : capacity_(capacity) {}

    int get(int key) {
        auto it = pos_.find(key);
        if (it == pos_.end()) return -1;
        cache_.splice(cache_.begin(), cache_, it->second);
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

int main() {
    ListNode n1(4), n2(2), n3(1), n4(3);
    n1.next = &n2; n2.next = &n3; n3.next = &n4;
    ListNode* sorted = sortList(&n1);
    assert(sorted->val == 1 && sorted->next->val == 2 && sorted->next->next->val == 3 && sorted->next->next->next->val == 4);

    ListNode* rev = reverseList(sorted);
    assert(rev->val == 4 && rev->next->val == 3);

    // Cycle test
    ListNode c1(1), c2(2), c3(3);
    c1.next = &c2; c2.next = &c3; c3.next = &c2;
    assert(detectCycle(&c1) == &c2);

    LRUCache lru(2);
    lru.put(1, 10);
    lru.put(2, 20);
    assert(lru.get(1) == 10);
    lru.put(3, 30); // evicts key 2
    assert(lru.get(2) == -1 && lru.get(3) == 30);

    LFUCache lfu(2);
    lfu.put(1, 1);
    lfu.put(2, 2);
    assert(lfu.get(1) == 1);
    lfu.put(3, 3); // evicts key 2 (freq 1)
    assert(lfu.get(2) == -1 && lfu.get(3) == 3);

    std::cout << "linked_list_and_lru tests passed.\n";
    return 0;
}
