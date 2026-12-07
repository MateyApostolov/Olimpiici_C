#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e3 + 1;
bool ispr[maxn];

void eratosten() {
    for(int i = 2; i <= maxn; i++) {
        if(ispr[i]) continue;
        for(int h = i * i; h <= maxn; h += i) {
            ispr[h] = true;
        }
    }
}

int main () {
    eratosten();
    int a, b;
    cin >> a >> b;
    bool t = true;
    for(int i = a; i <= b; i++) {
        if(ispr[i]) continue;
        int h = i, sum = 0;
        while(h > 0) {
            sum += h % 10;
            h /= 10;
        }
        if(!ispr[sum] && sum > 9) {
            cout << i << ' ';
            t = false;
        }
    }
    if(t) cout << 0;
    return 0;
}

