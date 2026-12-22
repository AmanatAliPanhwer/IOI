#include <bits/stdc++.h>
using namespace std;

bool comp(const pair<string, int>& a, const pair<string, int>& b) {
    if (a.second != b.second) {
        return a.second > b.second;
    }
    return a.first < b.first; 
}

void solve() {
    vector<pair<string, int>> students = {
        {"Ali", 85},
        {"Sara", 95},
        {"Ahmed", 75},
        {"Zain", 95},
        {"Hassan", 80}
    };

    sort(students.begin(), students.end(), comp);

    for (auto [name, mark] : students) {
        cout << name << " " << mark << endl;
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