#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    string s,t;
    cin>>s>>t;
    reverse(t.begin(),t.end());
    if(s==t)
        cout<<"YES";
    else
        cout<<"NO";
    return 0;
}