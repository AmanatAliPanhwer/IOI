#include <bits/stdc++.h>
using namespace std;

void solve() {
    vector<pair<int, int>> students = {
        {3, 85},
        {1, 92},
        {2, 85},
        {4, 92},
        {5, 78},
        {6, 85}
    };
    sort(students.begin(), students.end(), [](const pair<int, int>& a, const pair<int, int>& b){if (a.second != b.second) return a.second > b.second; return a.first < b.first;});
    
    for (auto [SID, SS] : students) cout << SID << " " << SS << "\n";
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