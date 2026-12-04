#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
#include <vector>

/**
 * Binary Search on Answer Pattern (e.g., Ship Packages Within D Days):
 * Searches a monotonic feasibility predicate `canShip(cap)`.
 * Time Complexity: O(N log(sum(weights)))
 * Space Complexity: O(1)
 */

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
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    return ans;
}

int main() {
    assert(minShipCapacity({1, 2, 3, 4, 5, 6, 7, 8, 9, 10}, 5) == 15);
    assert(minShipCapacity({3, 2, 2, 4, 1, 4}, 3) == 6);
    assert(minShipCapacity({1, 2, 3, 1, 1}, 4) == 3);

    std::cout << "binary_search_on_answer tests passed.\n";
    return 0;
}
