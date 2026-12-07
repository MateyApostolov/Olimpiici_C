#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

int main() {
    long long n, l, ans = 0;
    cin >> n;

    long long inv2 = 500000004; // Модулно обратно число на 2 по модул 10^9 + 7

    while (l <= n) {
        long long k = n / l;
        long long r = n / k;
        if (r > n) r = n;
        long long sumint = (((l + r) % mod) * ((r - l + 1) % mod)) % mod;
        sumint = (sumint * inv2) % mod;
        long long t = ((k % mod) * sumint) % mod;
        ans = (ans + t) % mod;
        l = r + 1;
    }

    cout << ans << "\n";
    return 0;
}
