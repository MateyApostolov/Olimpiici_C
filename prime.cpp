#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e6 + 1;
bool ispr[maxn];
vector<int> primes;

void eratosten() {
    for(long long d = 2; d <= maxn; d++) {
        if(ispr[d]) continue;
        for(long long h = d * d; h <= maxn; h += d) {
            ispr[h] = true;
        }
    }
}

int main () {
    eratosten();
    for(int i = 2; i <= maxn; i++) if(!ispr[i]) primes.push_back(i);
    long long ans = 0;
    string s;
    cin >> s;
    for(int i = 0; i < s.size(); i++) {
        ans += (s[i] - '0') * primes[i];
    }
    cout << ans;
    return 0;
}
