#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m, res = 0, curr = 0;
    cin >> n >> m;
    char d2;
    for(int r = 0; r < n; r++) {
        bool t = true;
        for(int c = 0; c < m; c++) {
            cin >> d2;
            if(d2 == '.') t = false;
        }
        if(t) curr++;
        else {
            res += curr * (curr + 1) / 2;
            curr = 0;
        }
    }
    res += curr * (curr + 1) / 2;
    cout << res;
    return 0;
}

