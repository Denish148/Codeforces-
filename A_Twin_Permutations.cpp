#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    int t; 
    cin >> t; 
    while (t--) 
    {
        ll n; 
        cin >> n; 
        vector<ll> a(n);
        for (int i = 0; i < n; i++) 
            cin >> a[i]; 

        for (int i = 0; i < n; i++) 
        {
            cout << n + 1 - a[i] << " ";
        }
        cout << endl; 
    }
    return 0; 
}