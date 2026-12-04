#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

/**
 * Linear & Rolling-Hash String Matching:
 * 1. KMP (Knuth-Morris-Pratt): Time O(N + M), Space O(M)
 * 2. Rabin-Karp: Avg Time O(N + M), Space O(1)
 * 3. Z-Algorithm: Time O(N + M), Space O(N + M)
 */

std::vector<int> kmpSearch(const std::string& text, const std::string& pat) {
    int n = static_cast<int>(text.size()), m = static_cast<int>(pat.size());
    if (m == 0 || m > n) return {};

    std::vector<int> lps(m, 0);
    for (int i = 1, len = 0; i < m; ) {
        if (pat[i] == pat[len]) {
            lps[i++] = ++len;
        } else if (len > 0) {
            len = lps[len - 1];
        } else {
            lps[i++] = 0;
        }
    }

    std::vector<int> matches;
    for (int i = 0, j = 0; i < n; ) {
        if (text[i] == pat[j]) {
            ++i; ++j;
            if (j == m) {
                matches.push_back(i - m);
                j = lps[j - 1];
            }
        } else if (j > 0) {
            j = lps[j - 1];
        } else {
            ++i;
        }
    }
    return matches;
}

std::vector<int> rabinKarp(const std::string& text, const std::string& pat) {
    int n = static_cast<int>(text.size()), m = static_cast<int>(pat.size());
    if (m == 0 || m > n) return {};

    constexpr long long BASE = 31;
    constexpr long long MOD = 1'000'000'007LL;

    long long patHash = 0, winHash = 0, power = 1;
    for (int i = 0; i < m - 1; ++i) power = (power * BASE) % MOD;

    for (int i = 0; i < m; ++i) {
        patHash = (patHash * BASE + (pat[i] - 'a' + 1)) % MOD;
        winHash = (winHash * BASE + (text[i] - 'a' + 1)) % MOD;
    }

    std::vector<int> matches;
    for (int i = 0; i <= n - m; ++i) {
        if (patHash == winHash && text.compare(i, m, pat) == 0) {
            matches.push_back(i);
        }
        if (i < n - m) {
            winHash = (winHash - (text[i] - 'a' + 1) * power % MOD + MOD) % MOD;
            winHash = (winHash * BASE + (text[i + m] - 'a' + 1)) % MOD;
        }
    }
    return matches;
}

std::vector<int> zAlgorithmSearch(const std::string& text, const std::string& pat) {
    int m = static_cast<int>(pat.size());
    if (m == 0 || m > static_cast<int>(text.size())) return {};

    std::string combined = pat + '\x01' + text;
    int len = static_cast<int>(combined.size());
    std::vector<int> z(len, 0);
    for (int i = 1, l = 0, r = 0; i < len; ++i) {
        if (i <= r) z[i] = std::min(r - i + 1, z[i - l]);
        while (i + z[i] < len && combined[z[i]] == combined[i + z[i]]) ++z[i];
        if (i + z[i] - 1 > r) { l = i; r = i + z[i] - 1; }
    }

    std::vector<int> matches;
    for (int i = m + 1; i < len; ++i) {
        if (z[i] == m) matches.push_back(i - m - 1);
    }
    return matches;
}

int main() {
    std::string text = "ababcabcabababd", pat = "ababd";
    std::vector<int> expected = {10};
    assert(kmpSearch(text, pat) == expected);
    assert(rabinKarp(text, pat) == expected);
    assert(zAlgorithmSearch(text, pat) == expected);

    std::vector<int> overlapExpected = {0, 2, 4};
    assert(kmpSearch("aaaaaaa", "aaa").size() == 5);
    assert(zAlgorithmSearch("ababab", "ab") == overlapExpected);

    std::cout << "string_matching tests passed.\n";
    return 0;
}
