#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

/**
 * Number Theory & Modular Arithmetic:
 * 1. Sieve of Eratosthenes: Time O(N log log N), Space O(N)
 * 2. Euclidean & Extended Euclidean GCD / LCM: Time O(log min(a, b)), Space O(1)/O(log min)
 * 3. Binary Exponentiation & Modular Inverse: Time O(log E), Space O(1)
 */

std::vector<bool> sieve(int n) {
    std::vector<bool> isPrime(n + 1, true);
    if (n >= 0) isPrime[0] = false;
    if (n >= 1) isPrime[1] = false;
    for (long long p = 2; p * p <= n; ++p) {
        if (isPrime[p]) {
            for (long long mult = p * p; mult <= n; mult += p) {
                isPrime[mult] = false;
            }
        }
    }
    return isPrime;
}

long long gcd(long long a, long long b) {
    while (b != 0) {
        a %= b;
        std::swap(a, b);
    }
    return a;
}

long long lcm(long long a, long long b) {
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b;
}

long long modPow(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

long long modInversePrime(long long a, long long mod) {
    return modPow(a, mod - 2, mod);
}

long long extGcd(long long a, long long b, long long& x, long long& y) {
    if (b == 0) { x = 1; y = 0; return a; }
    long long x1 = 0, y1 = 0;
    long long g = extGcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

long long modInverseGeneral(long long a, long long mod) {
    long long x = 0, y = 0;
    long long g = extGcd(a, mod, x, y);
    if (g != 1) return -1;
    return (x % mod + mod) % mod;
}

int main() {
    auto primes = sieve(30);
    int primeCount = 0;
    for (bool p : primes) if (p) ++primeCount;
    assert(primeCount == 10); // 2,3,5,7,11,13,17,19,23,29

    assert(gcd(48, 18) == 6);
    assert(lcm(12, 18) == 36);
    assert(modPow(2, 10, 1000000007LL) == 1024);

    constexpr long long MOD = 1'000'000'007LL;
    long long inv = modInversePrime(3, MOD);
    assert((3LL * inv) % MOD == 1);

    assert((3LL * modInverseGeneral(3, 10)) % 10 == 1);
    assert(modInverseGeneral(2, 10) == -1);

    std::cout << "number_theory tests passed.\n";
    return 0;
}
