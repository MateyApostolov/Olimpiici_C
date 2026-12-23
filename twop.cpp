#include <bits/stdc++.h>
using namespace std;

const int maxn = 5e6 + 1;
bool ispr[maxn];
vector<int> primes;

void eratosten() {
    for(long long d = 2; d < maxn; d++) {
        if(ispr[d]) continue;
        for(long long h = d * d; h < maxn; h += d) {
            ispr[h] = true;
        }
    }
    for(int i = 2; i <= maxn; i++) if(!ispr[i]) primes.push_back(i);
}

int main () {
    eratosten();
    int n, c, ans = 0;
    cin >> n;
    for(int i = 0; i < n; i++) {
        cin >> c;
        int res = 0;
        for(int p = 0; primes[p] <= c / 2; p++) {
            if(!ispr[c - primes[p]]) res++;
        }
        ans = max(ans, res);
    }
    cout << ans;
    return 0;
}
