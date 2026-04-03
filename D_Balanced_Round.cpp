#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n,k;
        cin>>n>>k;
        vector<ll> a(n);
        for(int i=0; i<n; i++)
        {
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        int best = 1, cur = 1;
        for (int i = 1; i < n; i++) {
            if (a[i] - a[i-1] <= k) cur++;
            else cur = 1;
            best = max(best, cur);
        }
        cout << n - best << "\n";


        

    }
    return 0;
}