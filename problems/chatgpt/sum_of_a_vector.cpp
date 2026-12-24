#include <bits/stdc++.h>
using namespace std;

long long sumVector(const vector<int>& v) {
    return accumulate(v.begin(), v.end(), 0LL);
}

int countOccurrences(const vector<int>& v, int x){
    return count(v.begin(), v.end(), x);
}

int secondLargestDistinct(vector<int> v) {
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    if (v.size() > 1) return *(v.end() - 2);
    return -1;
}

int firstUniqueElement(vector<int> v) {
    if (v.empty()) return -1;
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