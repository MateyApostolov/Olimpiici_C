#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5 + 1;
vector<pair<int, int>> graph[maxn];
int dp1[maxn], dp2[maxn], ind[maxn];

int main () {
    int m, n, endp, ans = 0;
    cin >> m >> n;
    vector<array<int, 3>> exc(m);
    vector<int> tpsort;
    for(int i = 0; i < m; i++) {
        cin >> exc[i][0] >> exc[i][1] >> exc[i][2];
        graph[exc[i][0]].push_back({exc[i][1], exc[i][2]});
        ind[exc[i][1]]++;
    }
    for(int i = 0; i < n; i++) {
        if(ind[i] == 0) tpsort.push_back(i);
    }
    for(int i = 0; i < n; i++) {
        int u = tpsort[i];
        for(auto [v, w] : graph[u]) {
            ind[v]--;
            if(ind[v] == 0) tpsort.push_back(v);
            dp1[v] = max(dp1[v], dp1[u] + w);
        }
    }
    endp = tpsort.back();
    for(int i = 0; i < n; i++) ans = max(ans, dp1[i]);
    for(int i = n - 1; i >= 0; i--) {
        int u = tpsort[i];
        dp2[tpsort[i]] = ans;
        for(auto [v, w] : graph[u]) {
            dp2[u] = min(dp2[u], dp2[v] - w);
        }
    }
    cout << ans << '\n';
    for(int i = 0; i < m; i++) {
        cout << dp1[exc[i][0]] << ' ' << dp2[exc[i][1]] - exc[i][2] << '\n';
    }
    return 0;
}
