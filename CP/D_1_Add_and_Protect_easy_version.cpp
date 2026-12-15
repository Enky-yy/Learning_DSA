#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        ll m;
        cin >> n >> m;
        vector<ll> arr(n);
        for (auto &it : arr)
            cin >> it;

        if (n == 1)
        {
            cout << arr[0] << endl;
        }
        else
        {
            ll g = gcd(m, (ll)(n - 1));
            ll S = 0;
            for (ll it : arr)
                S += m - 1 - it;
            cout << (ll)n * (m - 1) - S % g << endl;
        }
    }
    return 0;
}