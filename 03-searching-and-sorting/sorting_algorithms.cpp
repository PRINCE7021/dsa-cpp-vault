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
 * 3. Heap Sort: Time O(N log N), Space O(1), In-place
 * 4. Counting Sort (non-negative ints): Time O(N + K), Space O(K), Stable
 * 5. Radix Sort (non-negative ints, base 256): Time O(d * (N + 256)), Space O(N + 256), Stable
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

void heapSort(std::vector<int>& a) {
    int n = static_cast<int>(a.size());
    for (int i = n / 2 - 1; i >= 0; --i) siftDown(a, n, i);
    for (int i = n - 1; i > 0; --i) {
        std::swap(a[0], a[i]);
        siftDown(a, i, 0);
    }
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

void radixSort(std::vector<int>& a) {
    if (a.empty()) return;
    std::vector<int> out(a.size());
    for (int shift = 0; shift < 32; shift += 8) {
        int count[256] = {0};
        for (int x : a) ++count[(x >> shift) & 0xFF];
        for (int i = 1; i < 256; ++i) count[i] += count[i - 1];
        for (int i = static_cast<int>(a.size()) - 1; i >= 0; --i) {
            int bucket = (a[i] >> shift) & 0xFF;
            out[--count[bucket]] = a[i];
        }
        a.swap(out);
    }
}

int main() {
    std::vector<int> input = {170, 45, 75, 90, 802, 24, 2, 66};
    std::vector<int> expected = {2, 24, 45, 66, 75, 90, 170, 802};

    std::vector<int> a1 = input; mergeSort(a1); assert(a1 == expected);
    std::vector<int> a2 = input; quickSort(a2, 0, static_cast<int>(a2.size()) - 1); assert(a2 == expected);
    std::vector<int> a3 = input; heapSort(a3); assert(a3 == expected);
    std::vector<int> a4 = input; countingSort(a4); assert(a4 == expected);
    std::vector<int> a5 = input; radixSort(a5); assert(a5 == expected);

    std::cout << "sorting_algorithms tests passed.\n";
    return 0;
}
