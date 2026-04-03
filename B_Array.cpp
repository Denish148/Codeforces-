#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {

    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        vector<ll> v(n);
        for (ll i = 0; i < n; i++) 
        {
            cin >> v[i];
        }

        for (ll i = 0; i < n; i++) {
            ll s = 0, h = 0;

            for (ll j = i + 1; j < n; j++) {
                if (v[j] < v[i]) 
                {
                    s++;
                }
                else if (v[j] > v[i]) 
                {
                    h++;
                }
            }

            cout << max(s, h) << " ";
        }
        cout << endl;
    }
    return 0;
}