#include <cassert>
#include <iostream>
#include <vector>

/**
 * Range Query Data Structures:
 * 1. Fenwick Tree (Binary Indexed Tree): Point Add & Prefix/Range Sum in O(log N), Space O(N)
 * 2. Segment Tree with Lazy Propagation: Range Add & Range Sum in O(log N), Space O(4N)
 */

class FenwickTree {
    int n_;
    std::vector<long long> bit_;

public:
    explicit FenwickTree(int n) : n_(n), bit_(n + 1, 0) {}

    void add(int idx, long long delta) {
        for (int i = idx + 1; i <= n_; i += i & -i) bit_[i] += delta;
    }

    long long prefixSum(int idx) const {
        long long sum = 0;
        for (int i = idx + 1; i > 0; i -= i & -i) sum += bit_[i];
        return sum;
    }

    long long rangeSum(int l, int r) const {
        if (l > r) return 0;
        return prefixSum(r) - (l > 0 ? prefixSum(l - 1) : 0);
    }
};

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

int main() {
    FenwickTree bit(5);
    std::vector<int> vals = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; ++i) bit.add(i, vals[i]);
    assert(bit.rangeSum(1, 3) == 9);
    bit.add(2, 7);
    assert(bit.rangeSum(1, 3) == 16);

    LazySegmentTree seg({1, 2, 3, 4, 5});
    assert(seg.rangeSum(0, 4) == 15);
    seg.rangeAdd(1, 3, 10); // {1, 12, 13, 14, 5}
    assert(seg.rangeSum(0, 4) == 45);
    assert(seg.rangeSum(2, 4) == 32);

    std::cout << "segment_and_fenwick_tree tests passed.\n";
    return 0;
}
