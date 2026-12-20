#include <bits/stdc++.h>
using namespace std;

void swapNumbers(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}

void solve() {
    int a = 10;
    int b = 20;

    swapNumbers(a, b);

    cout << "a = " << a << '\n' << "b = " << b << "\n";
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