#include <bits/stdc++.h>
using namespace std;
int main()
{
    int g, c, l;
    cin >> g >> c >> l;

    int maxVal = max({g, c, l});
    int minVal = min({g, c, l});

    if (maxVal - minVal >= 10) {
        cout << "check again" << endl;
    } else {
        int median;
        if ((g >= c && g <= l) || (g <= c && g >= l))
            median = g;
        else if ((c >= g && c <= l) || (c <= g && c >= l))
            median = c;
        else
            median = l;

        cout << "final " << median << endl;
    }

    return 0;
}