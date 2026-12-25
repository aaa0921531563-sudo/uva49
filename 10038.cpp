#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<bool>   used(n, false);

        for (int i = 1; i < n; i++) {
            int diff = abs(a[i] - a[i - 1]);

            if (diff >= 1 && diff <= n - 1) {
                used[diff] = true;
            }
        }

        bool jolly = true;

        for (int i = 1; i <= n - 1; i++) {
            if (!used[i]) {
                jolly = false;
                break;
            }
        }

        if (jolly)
            cout << "Jolly\n";
        else
            cout << "Not jolly\n";
    }

    return 0;
}