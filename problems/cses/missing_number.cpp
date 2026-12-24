#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    long long y; long long sum_v = 0;
    for (int i = 0; i < n - 1; i++) {
        cin >> y;
        sum_v += y;
    }

    long long x = (long long)n * (n + 1) / 2 - sum_v;
    cout << x << "\n";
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