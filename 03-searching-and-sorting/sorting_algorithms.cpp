#include <algorithm>
#include <cassert>
#include <cstdlib>
#include <iostream>
#include <utility>
#include <vector>

/**
 * Sorting Algorithms:
 * 1. Merge Sort: Time O(N log N), Space O(N), Stable
 * 2. Randomized Quick Sort: Avg Time O(N log N), Worst O(N^2), Space O(log N)
 * 3. Counting Sort (non-negative ints): Time O(N + K), Space O(K), Stable
 */

void mergeSortHelper(std::vector<int>& a, int l, int r, std::vector<int>& tmp) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSortHelper(a, l, m, tmp);
    mergeSortHelper(a, m + 1, r, tmp);
    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r) tmp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= m) tmp[k++] = a[i++];
    while (j <= r) tmp[k++] = a[j++];
    for (int p = l; p <= r; ++p) a[p] = tmp[p];
}

void mergeSort(std::vector<int>& a) {
    if (a.empty()) return;
    std::vector<int> tmp(a.size());
    mergeSortHelper(a, 0, static_cast<int>(a.size()) - 1, tmp);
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

void countingSort(std::vector<int>& a) {
    if (a.empty()) return;
    int maxVal = *std::max_element(a.begin(), a.end());
    std::vector<int> count(maxVal + 1, 0), out(a.size());
    for (int x : a) ++count[x];
    for (int i = 1; i <= maxVal; ++i) count[i] += count[i - 1];
    for (int i = static_cast<int>(a.size()) - 1; i >= 0; --i) {
        out[--count[a[i]]] = a[i];
    }
    a = std::move(out);
}

int main() {
    std::vector<int> expected = {1, 2, 3, 4, 5, 8};

    std::vector<int> a1 = {5, 2, 8, 1, 4, 3};
    mergeSort(a1);
    assert(a1 == expected);

    std::vector<int> a2 = {5, 2, 8, 1, 4, 3};
    quickSort(a2, 0, static_cast<int>(a2.size()) - 1);
    assert(a2 == expected);

    std::vector<int> a3 = {5, 2, 8, 1, 4, 3};
    countingSort(a3);
    assert(a3 == expected);

    std::cout << "sorting_algorithms tests passed.\n";
    return 0;
}
