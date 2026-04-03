#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;

        int count = 0;
        // For each digit from 1 to 9
        for (int i = 1; i <= 9; i++) {
            long long num = i;

            while (num <= n) {
                count++;
                num = num * 10 + i; // e.g. 1 -> 11 -> 111 -> 1111
            }
        }
        cout << count << "\n";
    }
    return 0;
}