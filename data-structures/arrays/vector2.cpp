#include <bits/stdc++.h>
using namespace std;

void solve() {
    vector<int> v = {3, 5, 7};

    for (int x : v) {
        x += 10;
    }

    for (int& x : v) {
        x += 2;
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