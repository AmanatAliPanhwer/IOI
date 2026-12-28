#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, x; cin >> n >> x;
    long long y;
    vector<long long> ps(n + 1);
    map<long long, long long> f;
    ps[0] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> y;
        ps[i] = ps[i - 1] + y;
    }
    long long ans = 0;

    for (int r = 0; r <= n; r++) {
        auto it = f.find(ps[r] - x);
        if (it != f.end()) {
            ans += it->second;
        } 
        f[ps[r]]++;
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