#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    int t; 
    cin >> t;
    while (t--)
    {
        ll n; 
        cin >> n;
        ll a[n]; 
        for (int i = 0; i < n; i++) 
            cin >> a[i];
       

        sort(a, a + n); 
        ll max_number = a[n - 1]; 
        ll min_number = a[0]; 
        if (max_number == min_number) 
        {
            cout << "NO" << endl; 
        }
        else
        {
            cout << "YES" << endl; 
            cout << max_number << " ";
            for (int i = 0; i < n - 1; i++) 
                cout << a[i] << " ";
            cout << endl; 
        }
    }
    return 0;
}