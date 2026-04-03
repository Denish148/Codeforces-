#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n; 
        cin >> n;
        vector<ll> a(n); 
        for (ll i = 0; i < n; i++) 
            cin >> a[i];
    

        ll total2 = 0; 
        ll current2 = 0; 

    
        for (ll i = 0; i < n; i++) 
        {
            if (a[i] == 2) 
                total2++; 
        } 

        ll ans = -1; 

        for (ll i = 0; i < n; i++) 
        {
            if (a[i] == 2) 
                current2++; 

            if ((current2) == (total2 - current2))
            {
                ans = i + 1; 
                break; 
            }
        }

        cout << ans << endl; 
    }
    return 0;
}