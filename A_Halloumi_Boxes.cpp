#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<long long> a(n), b;
        
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        b = a;
        sort(b.begin(), b.end());

        if (k == 1) {
            if (a == b)
                cout << "YES\n";
            else
                cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    }
    return 0;
}
