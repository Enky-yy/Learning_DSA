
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
        cin >> n;

        vector<ll> a(n), b(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        for (int i = 0; i < n; i++)
            cin >> b[i];

        ll L = 0, R = 0;

        for (int i = n - 1; i >= 0; i--)
        {
            ll dl = max(a[i] - b[i] + L, R);

            ll dr = min(b[i] - a[i] + R, L);

            L = dl;
            R = dr;
        }

        if (L > 0)
            cout << "Sunny"<<endl;
        else if (L < 0)
            cout << "Aubrey"<<endl;
        else
            cout << "Draw"<<endl;
    }

    return 0;
}
