/**
 * @file cp_template.cpp
 * @brief Modern C++20 Competitive Programming & Technical Interview Starter Template
 * @author Prince Singh (https://github.com/PRINCE7021/dsa-cpp-vault)
 *
 * Compile locally:
 *   g++ -std=c++20 -O2 -Wall -Wextra -DLOCAL cp_template.cpp -o main
 */

#if __has_include(<bits/stdc++.h>)
    #include <bits/stdc++.h>
#else
    #include <algorithm>
    #include <array>
    #include <bitset>
    #include <chrono>
    #include <cmath>
    #include <cstdint>
    #include <deque>
    #include <functional>
    #include <iomanip>
    #include <iostream>
    #include <limits>
    #include <list>
    #include <map>
    #include <numeric>
    #include <queue>
    #include <set>
    #include <stack>
    #include <string>
    #include <tuple>
    #include <unordered_map>
    #include <unordered_set>
    #include <utility>
    #include <vector>
#endif

using namespace std;

// Type Aliases
using ll  = long long;
using ull = unsigned long long;
using ld  = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi  = vector<int>;
using vll = vector<ll>;

// Constants
[[maybe_unused]] constexpr ll  INF64 = 4'000'000'000'000'000'000LL;
[[maybe_unused]] constexpr int INF32 = 1'000'000'000;
[[maybe_unused]] constexpr ll  MOD   = 1'000'000'007LL;

// Utility Macros
#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x)   static_cast<int>((x).size())

// Local Debug Helper (disabled automatically on online judges)
#ifdef LOCAL
template <typename T>
void debugPrint(const char* name, const T& val) {
    cerr << "[DEBUG] " << name << " = " << val << '\n';
}
template <typename T>
void debugVec(const char* name, const vector<T>& v) {
    cerr << "[DEBUG] " << name << " = [";
    for (int i = 0; i < sz(v); ++i) {
        cerr << v[i] << (i + 1 < sz(v) ? ", " : "");
    }
    cerr << "]\n";
}
#define dbg(x)  debugPrint(#x, x)
#define dbgv(x) debugVec(#x, x)
#else
#define dbg(x)  ((void)0)
#define dbgv(x) ((void)0)
#endif

// Anti-Hash Collision Custom Hash for unordered_map / unordered_set
struct CustomHash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM =
            static_cast<uint64_t>(chrono::steady_clock::now().time_since_epoch().count());
        return static_cast<size_t>(splitmix64(x + FIXED_RANDOM));
    }
};

void solve() {
    // Example: read n and print sum (replace with problem logic)
    int n;
    if (!(cin >> n)) return;
    vll a(n);
    for (ll& x : a) cin >> x;
    dbg(n);
    dbgv(a);
    cout << accumulate(all(a), 0LL) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t; // Uncomment for multi-testcase problems
    while (t--) {
        solve();
    }
    return 0;
}
