#include <bits/stdc++.h>
using namespace std;

vector<int> getUniqueSorted(vector<int> v) {
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    return v;
}

void solve() {
    vector<int> v = {10, 20, 30, 40, 50, 60};

    auto a = v.begin() + 1;
    auto b = v.end() - 2;

    cout << *a << " " << *b << endl;
    cout << b - a << endl;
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