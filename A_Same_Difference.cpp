#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ll t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        char x=s[n-1];
        cout<<n-count(s.begin(),s.end(),x)<<endl;

    
}
    return 0;
}