#include <bits/stdc++.h>
using namespace std;

int main () {
    string c1, c2;
    cin >> c1 >> c2;
    int h1 = c1[0] * 10 + c1[1], m1 = c1[3] * 10 + c1[4], h2 = c2[0] * 10 + c2[1], m2 = c2[3] * 10 + c2[4];
    int ans = h2 * 60 + m2 - h1 * 60 - m1;
    if(ans < 0) ans += 24 * 60;
    cout << ans / 60 / 10 << ans / 60 % 10 << ':' << ans % 60 / 10 << ans % 60 % 10;
    return 0;
}
