#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ll t;
    cin>>t;

    while(t--)
    {
        ll n;
        cin>>n;
        vector<ll> p(n);
        for(int i=0; i<n; i++)
        {
            cin>>p[i];
        }
        int chair=0;
        for(int i=0; i<n; i++)
        {
            if(p[i]<=i+1)
            {
                chair++;
            }
            continue;
        }
        cout<<chair<<endl;
    }
}