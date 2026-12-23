#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    
    sort(v.begin(), v.end());

    v.erase(unique(v.begin(), v.end()), v.end());
    for (int i : v) cout << i << " ";
    cout << "\n";

    auto mn = min_element(v.begin(), v.end());
    auto mx = max_element(v.begin(), v.end());

    if (mn != v.end()) cout << *mn << "\n";
    if (mx != v.end()) cout << *mx << "\n";

    cout << accumulate(v.begin(), v.end(), 0) << "\n";

    int x; cin >> x;

    auto it = find(v.begin(), v.end(), x);

    if (it != v.end()) cout << it - v.begin() << "\n";
    else cout << -1 << "\n";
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