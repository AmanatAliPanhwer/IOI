#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    map<int, int> fp; int x; 
    for (int i = 0; i < n; i++) {
        cin >> x; 
        fp[x]++;       
    }
    for (const auto& [v, f]: fp) {
        cout << v << " " << f << "\n";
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