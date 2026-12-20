#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    getline(cin, s);
    for (char& c : s) c = tolower(static_cast<unsigned char>(c));
    cout << s << '\n';
    int count = 0;
    for (char c : s) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') count++;
    }
    cout << count << "\n";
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