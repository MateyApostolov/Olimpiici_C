#include <bits/stdc++.h>
using namespace std;

const int maxn = 2e5 + 5;
vector <int> graph[maxn];
long long parent[maxn], cnt_mng[maxn];
long long ans;

int dfs(int v, int par){
    cnt_mng[v] = 1;
    for(auto u : graph[v]) {
        if (u == par) continue;
        cnt_mng[v] += dfs(u, v);
        ans += cnt_mng[u];
        parent[u] = v;
    }
    return cnt_mng[v];

}
int cnt(int u, int p){
    int k = 0;
    while(u != p) {
        k++;
        u = parent[u];
    }
    return k;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, q, u, v, p;
    cin >> n >> q;
    for(int i = 1; i < n; i++) {
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    dfs(1, -1);
    for(int i = 1; i <= q; i++) {
        cin >> u >> v;
        long long brm = cnt(v, u);
        int rem = 0;
        while(parent[v] != u) {
            ans = ans - (brm - 1) * cnt_mng[v];
            cnt_mng[parent[v]] -= cnt_mng[v] + rem;
            rem += cnt_mng[v];
            int h = parent[v];
            parent[v] = u;
            v = h;
            brm--;
        }
        cout << ans << '\n';
    }
    return 0;
}

