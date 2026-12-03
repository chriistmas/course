#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    while (cin >> n && n != 0) {
        vector<int> x(n), y(n);
        for (int i = 0; i < n; i++) {
            cin >> x[i] >> y[i];
        }

        int px, py;
        cin >> px >> py;

        int crossings = 0;
        for (int i = 0; i < n; i++) {
            int j = (i + 1) % n; 

            if (x[i] == x[j] && x[i] > px) {
                int y_min = min(y[i], y[j]);
                int y_max = max(y[i], y[j]);

                if (y_min < py && py < y_max) {
                    crossings++;
                }
            }
        }

        if (crossings % 2 == 1) {
            cout << "T\n";
        } else {
            cout << "F\n";
        }
    }

    return 0;
}
