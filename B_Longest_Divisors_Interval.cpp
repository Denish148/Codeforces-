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
        int ans = 1;
        for (int i = 2; ; i++) {
            if (n % i == 0) {
                ans = i; 
            } else {
                break;   
            }
        }
        cout << ans << "\n";
    }
    return 0;
}