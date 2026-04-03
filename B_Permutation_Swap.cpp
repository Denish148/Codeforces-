#include <bits/stdc++.h>
using namespace std;
#define ll long long

int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);
}

int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> p(n+1);
        for (int i = 1; i <= n; i++) cin >> p[i];

        int g = 0;
        for (int i = 1; i <= n; i++) {
            int diff = abs(i - p[i]);
            g = gcd(g, diff);
        }
        cout << g << "\n";
    }
    return 0;
}