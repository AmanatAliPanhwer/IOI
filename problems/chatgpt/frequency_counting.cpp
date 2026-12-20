#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s; 
    getline(cin, s);

    for (char& c : s) c = tolower(static_cast<unsigned char>(c));
    
    int arr[26] = {};

    for (char c : s) {
        if (c >= 'a' && c <= 'z')  
            arr[c - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        if (arr[i] == 0) continue;
        cout << static_cast<char>(i + 'a') << ": " << arr[i] << "\n"; 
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