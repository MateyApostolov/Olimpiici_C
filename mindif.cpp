#include <bits/stdc++.h>
using namespace std;

int main () {
    int nc[4], ans = 100;
    cin >> nc[0] >> nc[1] >> nc[2] >> nc[3];
    for(int d1 = 0; d1 < 4; d1++) {
        for(int e1 = 0; e1 < 4; e1++) {
            if(e1 == d1) continue;
            for(int d2 = 0; d2 < 4; d2++) {
                if(d2 == d1 || d2 == e1) continue;
                for(int e2 = 0; e2 < 4; e2++) {
                    if(e2 == d1 || e2 == e1 || e2 == d2) continue;
                    ans = min(ans, abs(nc[d1] * 10 + nc[e1] - nc[d2] * 10 - nc[e2]));
                }
            }
        }
    }
    cout << ans;
    return 0;
}
