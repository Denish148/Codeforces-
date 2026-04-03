#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll a,b,c,d;
        cin>>a>>b>>c>>d;

        if(d<b)
        {
            cout<<"-1"<<endl;
            continue;
        }
        int m=d-b;
        a+=m;
        if(a<c)
        {
            cout<<"-1"<<endl;
            continue;
        }
        m+=a-c;
        cout<<m<<endl;


    }
    return 0;
}