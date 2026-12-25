#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m; cin >> n >> m;
    multiset<int> h; vector<int> t(m);
    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        h.insert(x);
    }
    for (int i = 0; i < m; i++) {
        cin >> t[i];
    }
    for (int y : t) {
        auto it = h.upper_bound(y);

        if (it == h.begin()) { cout << -1 << "\n"; }
        else {
            --it;
            cout << *(it) << "\n"; 
            h.erase(it); 
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}