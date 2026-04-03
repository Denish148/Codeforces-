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
        
        string s;
        cin>>s;
        
        vector<int> freq(26,0);
        
        for(char c:s)
            freq[c-'a']++;
        
        ll odd=0;
        
        for(int i=0;i<26;i++)
        {
            if(freq[i]%2)
                odd++;
        }
        
        ll m = n-k;   
        
        if(odd <= k+1)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
}