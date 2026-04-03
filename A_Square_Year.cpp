#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ll t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        int n = stoi(s);

        int root = sqrt(n);
        if (root * root != n) {
            cout << -1 << endl;
            continue;
        }

        int a = stoi(s.substr(0, 2));
        int b = stoi(s.substr(2, 2));

        if (a + b == root) {
            cout << a << " " << b << endl;
        } else {
            cout << 0 << " " << root << endl;
        }
    }
    return 0;
}