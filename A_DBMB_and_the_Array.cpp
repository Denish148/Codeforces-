#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        
        ll n,s,x;
        cin>>n>>s>>x;
        vector<ll> a(n);
        ll sum=0;

        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            sum+=a[i];
        }

        if(sum==s)
        {
            cout<<"YES"<<endl;
        }
      
        else{
            while(sum<s)
            {
                sum+=x;
            }
            if(sum==s)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
        
    }
    return 0;
}