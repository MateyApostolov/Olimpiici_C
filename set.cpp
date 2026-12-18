#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, beg, en, hen;
    cin >> n;
    vector<pair<int, int>> events, ans;
    for(int i = 0; i < n; i++) {
        cin >> beg >> en;
        events.push_back({beg, 1});
        events.push_back({en, 0});
    }
    sort(events.begin(), events.end());
    bool t = true;
    for(int i = 0; i < events.size(); i++) {
        if(t && events[i].second == 0) {
            ans.push_back({events[i].first, 0});
            t = false;
        }
        if(!t && events[i].second == 0) {
            if(events[i].first > ans.back().second) t = true;
            continue;
        }
        ans.back().second = events[i].first;

    }
    cout << ans.size() << '\n';
    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i].first << ' ' << ans[i].second << '\n';
    }
    return 0;
}
