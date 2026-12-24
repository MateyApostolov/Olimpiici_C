#include <bits/stdc++.h>
using namespace std;

int main () {
    int a, b, num, cnt = 0;
    cin >> a >> b;
    for(int i = a; i <= b; i++) {
        num = i;
        int dig[10] = {};
        while(num > 0) {
            dig[num % 10]++;
            num /= 10;
        }
        for(int d = 0; d < 10; d++) {
            if(dig[d] > 1) {
                cnt++;
                break;
            }
        }
    }
    cout << b - a + 1 - cnt;
    return 0;
}
