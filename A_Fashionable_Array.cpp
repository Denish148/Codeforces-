#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        int l = 0, r = n - 1;
        int ans = n;

        while (l <= r) {
            if ((a[l] + a[r]) % 2 == 0) {
                ans = min(ans, l + (n - 1 - r));
            }

            // If parity mismatch, move pointers
            if (a[l] % 2 != a[r] % 2) {
                if (a[l] % 2 == 0)
                    l++;
                else
                    r--;
            } else {
                break;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
