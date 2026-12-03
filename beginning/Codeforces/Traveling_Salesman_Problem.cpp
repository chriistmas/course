#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;

    int min_x = 0, max_x = 0;
    int min_y = 0, max_y = 0;

    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        min_x = min(min_x, x);
        max_x = max(max_x, x);
        min_y = min(min_y, y);
        max_y = max(max_y, y);
    }

    int ans = 2 * (max_x - min_x + max_y - min_y);
    cout << ans << "\n";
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
