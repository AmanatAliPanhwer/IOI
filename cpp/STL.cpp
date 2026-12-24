#include <bits/stdc++.h>
using namespace std;

vector<int> getUniqueSorted(vector<int> v) {
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    return v;
}

void solve() {
    vector<int> v = {5, 2, 5, 3, 2, 8, 3};

    cout << v.size() << endl;
    v = getUniqueSorted(v);
    cout << v.size() << endl;
    for (int i : v) cout << i << " ";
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