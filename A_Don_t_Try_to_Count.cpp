#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        string x, s;
        cin >> x >> s;

        int ops = 0;
        string cur = x;


        for (ops=0; ops <= 7; ++ops) {
            if (cur.find(s) != string::npos) {
                cout << ops << "\n";
                break;
            }
            cur += cur; 
        }

        if (ops > 6) {
            cout << -1 << "\n";
        }
    }

    return 0;
}

