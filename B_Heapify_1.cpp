#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{

    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        vector<int> a(n+1);
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        vector<bool> v(n+1, false);

        for(int i = 1; i <= n; i++)
        {
            if(v[i]) continue;

            vector<int> indices;
            int x = i;

            while(x <= n)
            {
                v[x] = true;
                indices.push_back(x);
                x = x * 2;
            }

            vector<int> values;
            for(int idx : indices)
            {
                values.push_back(a[idx]);
            }

            sort(values.begin(), values.end());

            for(int j = 0; j < indices.size(); j++)
            {
                a[indices[j]] = values[j];
            }
        }

        bool ok = true;
        for(int i = 1; i < n; i++)
        {
            if(a[i] > a[i+1])
            {
                ok = false;
                break;
            }
        }

        cout << (ok ? "YES\n" : "NO\n");
    }

    return 0;
}