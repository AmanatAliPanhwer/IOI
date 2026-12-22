#include <bits/stdc++.h>
using namespace std;

void solve() {
    vector<int> v = {4, 8, 1, 9, 3, 7};

    sort(v.begin(), v.end(), [](int a, int b){ return a > b; });

    for (int i : v) {
        cout << i << " ";
    }
    cout << endl;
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