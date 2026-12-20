#include <bits/stdc++.h>
using namespace std;

void solve() {
    pair<string, int> p1 = {"Amanat", 16};

    cout << p1.first << " " << p1.second << "\n";

    p1.second = 17;

    cout << p1.first << " " << p1.second << "\n";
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