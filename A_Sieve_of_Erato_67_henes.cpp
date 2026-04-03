#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, x;
        bool found = false;

        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> x;
            if (x == 67) {
                found = true;
            }
        }

        if (found)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
