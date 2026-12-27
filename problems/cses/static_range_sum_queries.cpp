#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m; cin >> n >> m;
    vector<long long> ps(n);
    for (int i = 0; i < n; i++) {
        if (i == 0) cin >> ps[i];
        else {
            cin >> ps[i];
            ps[i] = ps[i - 1] + ps[i];
        }
    }
    for (int i = 0; i < m; i++) {
        int a, b; cin >> a >> b; a--; b--;
        long long ans = 0;
        if (a == 0) {
            ans = ps[b];
        } else {
            ans = ps[b] - ps[a - 1];
        }
        cout << ans << "\n";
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