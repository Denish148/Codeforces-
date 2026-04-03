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
        string s;
        cin>>s;

        int i=0;
        

        while(s[i]=='R')
        {
            i++;
        }

        cout<<i+1<<endl;
    }
    return 0;
}