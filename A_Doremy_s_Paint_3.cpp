#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; 
    cin >> t;
    while (t--) {
        int n; 
        cin >> n;
        vector<int> a(n);

        map<int,int> freq;
        for(int x : a) 
        cin >> x, 
        freq[x]++;

        if (freq.size() == 1) { 
            cout << "Yes\n"; 
        }
        else if (freq.size() > 2) {
            cout << "No\n";\
        }
        else {
            int f1 = freq.begin()->second;
            int f2 = next(freq.begin())->second;

            if ((n % 2 == 0 && f1 == f2) ||
                (n % 2 == 1 && abs(f1 - f2) <= 1))
                cout << "Yes\n";
            else
                cout << "No\n";
        }
    }
}
