#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, a, b; cin >> n >> a >> b;
    long long x;
    vector<long long> ps(n + 1);
    ps[0] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> x;
        ps[i] = ps[i - 1] + x;
    }

    set<pair<long long, int>> s;
    long long ans = LLONG_MIN;

    for (int r = a; r <= n; ++r) {
        s.insert({ps[r-a], r-a});
        if (r-b-1 >= 0) {
            s.erase({ps[r-b-1], r-b-1}); 
        }
        ans = max(ans, ps[r] - s.begin()->first);
    }
    cout << ans << "\n";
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