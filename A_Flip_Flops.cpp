#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ll t;
    cin>>t;

    while(t--)
    {
        ll n,c,k;
        cin>>n>>c>>k;
        vector<ll> v(n);
        for(ll i=0;i<n;i++)
        {
            cin>>v[i];
        }

        sort(v.begin(),v.end());

        for(int i=0; i<n; i++){
            if(v[i] <= c){
            ll x = min(c - v[i], k);
            v[i] += x;
            k -= x;
            c += v[i];
            }
        } 

        cout<<c<<endl;
    }

    return 0;
}