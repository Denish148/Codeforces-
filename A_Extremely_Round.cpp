#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;

        int digits = to_string(n).size();

        int ans = (digits - 1) * 9;

        ans += n / (ll)pow(10, digits - 1);

        cout << ans << "\n";
    }
    return 0;
}