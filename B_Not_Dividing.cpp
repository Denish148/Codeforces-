#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ll t;
    cin >> t;
    while(t--) {
        ll n;
        cin >> n;
        vector<ll> a(n);
        for(int i=0; i<n; i++) {
            cin >> a[i];
        }

        for(int i=0; i<n; i++) {
            if(a[i] == 1) a[i] = 2;
        }
        for(int i=0; i<n-1; i++) {
            if(a[i+1] % a[i] == 0) {
                a[i+1]++;
            }
        }

        for(int i=0; i<n; i++) {
            cout << a[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}