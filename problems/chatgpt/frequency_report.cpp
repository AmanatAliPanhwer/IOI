#include <bits/stdc++.h>
using namespace std;



void solve() {
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];        
    }
    vector<pair<int, int>> fp = {};
    for (int i = 0; i < ((int) v.size()); i++) {
        auto it = find_if(fp.begin(), fp.end(), [&v, i](const pair<int, int>& p){ return p.first == v[i]; });
        if (it == fp.end()) {
            fp.push_back({v[i], 1});
        } else {
            it->second++;
        }
    }
    sort(fp.begin(), fp.end());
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