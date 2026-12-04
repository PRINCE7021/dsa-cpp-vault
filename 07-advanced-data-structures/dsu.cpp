#include <cassert>
#include <iostream>
#include <numeric>
#include <utility>
#include <vector>

/**
 * Disjoint Set Union (Union-Find) with Path Compression & Union by Size:
 * Time Complexity: O(alpha(N)) amortized per operation (~O(1))
 * Space Complexity: O(N)
 */

class DSU {
    std::vector<int> parent_, sz_;
    int components_;

public:
    explicit DSU(int n) : parent_(n), sz_(n, 1), components_(n) {
        std::iota(parent_.begin(), parent_.end(), 0);
    }

    int find(int x) {
        if (parent_[x] == x) return x;
        return parent_[x] = find(parent_[x]);
    }

    bool unite(int a, int b) {
        int ra = find(a), rb = find(b);
        if (ra == rb) return false;
        if (sz_[ra] < sz_[rb]) std::swap(ra, rb);
        parent_[rb] = ra;
        sz_[ra] += sz_[rb];
        --components_;
        return true;
    }

    bool connected(int a, int b) { return find(a) == find(b); }
    int countComponents() const { return components_; }
    int sizeOf(int x) { return sz_[find(x)]; }
};

int main() {
    DSU dsu(5);
    assert(dsu.countComponents() == 5);
    assert(dsu.unite(0, 1));
    assert(dsu.unite(1, 2));
    assert(!dsu.unite(0, 2)); // already connected
    assert(dsu.connected(0, 2));
    assert(dsu.sizeOf(0) == 3);
    assert(dsu.countComponents() == 3);

    std::cout << "dsu tests passed.\n";
    return 0;
}
