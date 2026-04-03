#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        if (!is_sorted(a.begin(), a.end())) {
            cout << 0 << "\n";
            continue;
        }

        ll ans = LLONG_MAX;
        for (int i = 0; i < n - 1; i++) {
            ll diff = a[i+1] - a[i];
     
            ll ops = diff / 2 + 1;
            ans = min(ans, ops);
        }
        cout << ans << "\n";
    }
    return 0;
}