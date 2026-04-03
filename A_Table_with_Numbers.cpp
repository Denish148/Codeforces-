#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;
    while (t--) {
        int n, h, l;
        cin >> n >> h >> l;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        int A = 0, B = 0, S = 0;
        for (int x : a) {
            bool row = (x <= h);
            bool col = (x <= l);
            if (row && col) ++S;
            else if (row) ++A;          
            else if (col) ++B;          
        }

        int totalUsable = A + B + S;
        int ans = min({A + S, B + S, totalUsable / 2});
        cout << ans << '\n';
    }
    return 0;
}