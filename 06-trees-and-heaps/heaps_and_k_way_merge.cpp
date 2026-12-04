#include <cassert>
#include <functional>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>

/**
 * Binary Heaps & K-Way Merge:
 * 1. Bottom-Up Build Max-Heap (Heapify): Time O(N), Space O(1)
 * 2. Top-K / Kth Largest Element: Time O(N log K), Space O(K)
 * 3. Merge K Sorted Lists: Time O(N log K), Space O(K)
 */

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

int findKthLargest(const std::vector<int>& nums, int k) {
    std::priority_queue<int, std::vector<int>, std::greater<int>> minPQ;
    for (int x : nums) {
        minPQ.push(x);
        if (static_cast<int>(minPQ.size()) > k) minPQ.pop();
    }
    return minPQ.top();
}

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int v) : val(v), next(nullptr) {}
};

ListNode* mergeKLists(const std::vector<ListNode*>& lists) {
    auto cmp = [](ListNode* a, ListNode* b) { return a->val > b->val; };
    std::priority_queue<ListNode*, std::vector<ListNode*>, decltype(cmp)> pq(cmp);
    for (auto* head : lists) {
        if (head) pq.push(head);
    }
    ListNode dummy(0);
    ListNode* tail = &dummy;
    while (!pq.empty()) {
        ListNode* node = pq.top();
        pq.pop();
        tail->next = node;
        tail = tail->next;
        if (node->next) pq.push(node->next);
    }
    return dummy.next;
}

int main() {
    std::vector<int> arr = {3, 1, 6, 5, 2, 4};
    buildMaxHeap(arr);
    assert(arr[0] == 6);
    assert(findKthLargest({3, 2, 1, 5, 6, 4}, 2) == 5);

    ListNode a1(1), a2(4), a3(5);
    a1.next = &a2; a2.next = &a3;
    ListNode b1(1), b2(3), b3(4);
    b1.next = &b2; b2.next = &b3;
    ListNode c1(2), c2(6);
    c1.next = &c2;

    ListNode* merged = mergeKLists({&a1, &b1, &c1});
    std::vector<int> vals;
    while (merged) { vals.push_back(merged->val); merged = merged->next; }
    assert((vals == std::vector<int>{1, 1, 2, 3, 4, 4, 5, 6}));

    std::cout << "heaps_and_k_way_merge tests passed.\n";
    return 0;
}
