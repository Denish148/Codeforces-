#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        vector<ll> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());
        a.erase(unique(a.begin(), a.end()), a.end());

        int best = 1, curr = 1;

        for (int i = 1; i < (int)a.size(); i++)
        {
            if (a[i] == a[i - 1] + 1)
                curr++;
            else
                curr = 1;

            best = max(best, curr);
        }

        cout << best << "\n";
    }
    return 0;
}
