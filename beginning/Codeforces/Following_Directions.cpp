#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int x = 0, y = 0;
    bool passed = false;

    for (char move : s) {
        if (move == 'U') y++;
        else if (move == 'D') y--;
        else if (move == 'R') x++;
        else if (move == 'L') x--;

        if (x == 1 && y == 1) {
            passed = true;
        }
    }

    cout << (passed ? "YES" : "NO") << "\n";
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
