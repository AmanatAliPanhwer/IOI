#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, x; cin >> n >> x;
    vector<long long> a(n);
    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }
    map<long long, int> m;
    for (long long i = 0; i < n; i++) {
        long long p = x - a[i];
        auto it = m.find(p);
        if (it != m.end()) {
            cout << it->second << " " << i + 1 << "\n";
            return;
        } else {
            m[a[i]] = i + 1;
        }
    }
    cout << "IMPOSSIBLE" << "\n";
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