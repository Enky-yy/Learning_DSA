#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll x, k;
        cin >> x >> k;
        ll mini, maxi;

        if (k % 2 == 0) {
            mini = 3 * k / 2;
            maxi = 5 * k / 2;
        }
        else {
            mini = (3 * k - 1) / 2;
            maxi = (5 * k + 1) / 2;
        }

        cout << (x >= mini && x <= maxi ? "YES" : "NO") << endl;
    }

    return 0;
}