#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, m;
    cin >> n;
    int nc[n];
    vector<int> pass;
    for(int i = 0; i < n; i++) {
        cin >> nc[i];
    }
    cin >> m;
    int mc[m];
    for(int i = 0; i < m; i++) {
        cin >> mc[i];
    }
    bool t = true;
    int h = 0;
    for(int i = 0; i < m; i++) {
        if(nc[h] == mc[i]) continue;
        pass.push_back(nc[i]);
        h++;
    }
    for(auto x : pass) {
        cout << x << ' ';
    }
    return 0;
}

