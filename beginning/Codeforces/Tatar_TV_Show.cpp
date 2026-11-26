#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    // Greedily clear '1's from left to right
    for (int i = 0; i < n - k; i++) {
        if (s[i] == '1') {
            s[i] = '0';
            s[i + k] = (s[i + k] == '0') ? '1' : '0';
        }
    }

    // Check if all characters (specifically the last k) are now '0'
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
