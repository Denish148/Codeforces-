#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        ll k = 1;
        ll temp = n;

        for (ll i = 2; i * i <= temp; i++) {
            if (temp % i == 0) {
                k *= i; 
                while (temp % i == 0) {
                    temp /= i;
                }
            }
        }
        if (temp > 1) {
            k *= temp;
        }

        cout << k << "\n";
    }
    return 0;
}