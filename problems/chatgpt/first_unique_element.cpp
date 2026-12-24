#include <bits/stdc++.h>
using namespace std;

int firstUniqueElement(vector<int> v) {
    vector<pair<int, int>> fp = {};
    for (int i = 0; i < ((int) v.size()); i++) {
        auto it = find_if(fp.begin(), fp.end(), [&v, i](const pair<int, int>& p){ return p.first == v[i]; });
        if (it == fp.end()) {
            fp.push_back({v[i], 1});
        } else {
            it->second++;
        }
    }

    for (int i = 0; i < ((int) fp.size()); i++) {
        if (fp.at(i).second == 1) return fp.at(i).first;
    }
    return -1;
}

void solve() {
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];        
    }

    cout << firstUniqueElement(v) << "\n";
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