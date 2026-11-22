#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5 + 1;
vector<int> graph[maxn];
int pref[maxn];

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int q, X, Y;
    cin >> q;
    for(int i = 0; i < q; i++) {
        cin >> x >> y;
        if(i == 0) {
            X = x;
            Y = y;
        }
        cout << x + y - 1 - __gcd(x, y) << ' ';
    }

    for(int i = 0; i < X; i++) {
        graph[i].push_back(i + Y);
    }
    for(int i = X + Y; i >= 0; i--) {
        graph[i].push_back(i - X);
    }

    vector<int> tpsort;
    for(int i = 0; i < X + Y; i++) {
        int u = tpsort[i];
        for(auto [v, w] : graph[u]) {
            ind[v]--;
            if(ind[v] == 0) tpsort.push_back(v);
        }
    }
    return 0;
}
