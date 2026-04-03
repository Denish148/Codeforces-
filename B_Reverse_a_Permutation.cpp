#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> p(n);
        for (ll i = 0; i < n; i++) {
            cin >> p[i];
        }

        ll mx=*max_element(p.begin(),p.end());
        for(ll i=0; i<n; i++)
        {
            if(p[i]==mx)
            {
                swap(p[0],p[i]);
                
            }
        }
        for (ll i = 0; i < n; i++) {
            cout << p[i] << " ";
        }
        cout << endl;
    }
    return 0;
}