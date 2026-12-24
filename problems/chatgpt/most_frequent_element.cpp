#include <bits/stdc++.h>
using namespace std;

int mostFrequentElement(vector<int> v) {
    vector<pair<int, int>> fp = {};
    for (int i = 0; i < ((int) v.size()); i++) {
        auto it = find_if(fp.begin(), fp.end(), [&v, i](const pair<int, int>& p){ return p.first == v[i]; });
        if (it == fp.end()) {
            fp.push_back({v[i], 1});
        } else {
            it->second++;
        }
    }
    int best_index = 0;
    for (int i = 0; i < ((int) fp.size()); i++) {
        if (fp.at(i).second > fp.at(best_index).second) {
            best_index = i;
        } else if (fp.at(i).second == fp.at(best_index).second) {
            if (fp.at(i).first < fp.at(best_index).first) best_index = i;
        }
    }
    return fp.at(best_index).first;
}

void solve() {
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];        
    }

    cout << mostFrequentElement(v) << "\n";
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