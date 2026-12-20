#include <bits/stdc++.h>
using namespace std;

void solve() {
    tuple<string, int, double> t = {"Amanat", 16, 187.76};

    cout << get<0>(t) << " " << get<1>(t) << " " << get<2>(t) << "\n";

    get<1>(t) = 17;

    cout << get<0>(t) << " " << get<1>(t) << " " << get<2>(t) << "\n";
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