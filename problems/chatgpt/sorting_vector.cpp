#include <bits/stdc++.h>
using namespace std;

void solve() {
    vector<pair<int, int>> v = {
        {4, 7},
        {2, 9},
        {8, 3},
        {8, 3},
        {5, 9},
        {1, 3},
        {6, 7}
    };

    sort(v.begin(), v.end(), [](const pair<int, int>& a, const pair<int, int>& b){
        if (a.second != b.second) return a.second > b.second;
        return a.first < b.first;});
    
    for (auto [a, b]: v) {
        cout << a << " " << b << "\n";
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