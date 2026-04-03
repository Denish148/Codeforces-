#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        long long xK, yK, xQ, yQ;
        cin >> xK >> yK;
        cin >> xQ >> yQ;

        set<pair<long long, long long>> moves = {
            { a,  b}, { a, -b}, {-a,  b}, {-a, -b},
            { b,  a}, { b, -a}, {-b,  a}, {-b, -a}
        };

        set<pair<long long, long long>> kingPos;
        for (auto m : moves) {
            kingPos.insert({xK + m.first, yK + m.second});
        }

        int answer = 0;
        for (auto m : moves) {
            pair<long long, long long> pos = {xQ + m.first, yQ + m.second};
            if (kingPos.count(pos)) {
                answer++;
            }
        }

        cout << answer << "\n";
    }

    return 0;
}
