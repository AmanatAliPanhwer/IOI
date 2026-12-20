#include <bits/stdc++.h>
using namespace std;

int sumVector(const vector<int>& v) {
    int sum = 0;
    for (int value : v) {
        sum += value;
    }
    return sum;
}
void addElement(vector<int>& v, int x) {
    v.push_back(x);
}

void solve() {
    vector<int> vec = {2, 4, 6};

    cout << sumVector(vec) << "\n";

    addElement(vec, 8);

    for (int x : vec) cout << x << " ";
    cout << "\n";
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