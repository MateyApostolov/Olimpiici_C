#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5 + 1;
const int maxb = 500;

long long nc[maxn], sumb[maxn], ind[maxn];
bool big[maxn];
vector<int> graph[maxn], graphb[maxn];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, m, q, u, v;
    cin >> n >> m >> q;
    for(int i = 1; i <= n; i++) cin >> nc[i];
    for(int i = 0; i < m; i++) {
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
        ind[u]++;
        ind[v]++;
    }
    for(int i = 1; i <= n; i++) {
        if(ind[i] >= maxb) big[i] = true;
    }
    for(int i = 1; i <= n; i++) {
        for(int v : graph[i]) {
            if(big[v]) graphb[i].push_back(v);
            if(big[i]) sumb[i] += nc[v];
        }
    }
    for(int i = 0; i < q; i++) {
        int t;
        cin >> t;
        if(t == 1) {
            int v;
            long long c;
            cin >> v >> c;
            long long diff = c - nc[v];
            nc[v] = c;
            for(int bigv : graphb[v]) sumb[bigv] += diff;
        } else {
            int v;
            cin >> v;
            if(big[v]) {
                cout << sumb[v] << '\n';
            } else {
                long long sum = 0;
                for(int v : graph[v]) {
                    sum += nc[v];
                }
                cout << sum << '\n';
            }
        }
    }

    return 0;
}
