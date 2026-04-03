#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(m);
        for (int i = 0; i < m; i++) cin >> a[i];

        long long ans = 0;

        // Try starting from each block
        for (int startBlock = 1; startBlock <= n; startBlock++) {
            int curBlock = startBlock;
            int curVal = 1;
            bool ok = true;

            for (int i = 0; i < m; i++) {
                if (curBlock > n) {
                    ok = false;
                    break;
                }

                if (curVal != a[i]) {
                    ok = false;
                    break;
                }

                // Move to next position in b
                curVal++;
                if (curVal > curBlock) {
                    curBlock++;
                    curVal = 1;
                }
            }

            if (ok) ans++;
        }

        cout << ans << "\n";
    }
    return 0;
}
