#include <bits/stdc++.h>

using namespace std;
using ll = long long;
vector<ll> res(5e6 + 1, 0);

int main()
{
    const ll MOD = 1000000007;

    int t;
    cin >> t;
    vector<int> query(t);
    for (int &x : query)
        cin >> x;

    int mx = *max_element(query.begin(), query.end());
    

    for (int m = 1; m <= mx; m++)
    {
        ll add = 2 * m;

        for (int j = 1; j < m; j++)
        {
            add += 3 * gcd(2 * m, m + j);

            for (int k = 1; k < m; k++)
                add += 3 * gcd(gcd(m + j, j + k), m + k);
        }

        res[m] = (res[m - 1] + add) % MOD;
    }

    for (int n : query)
        cout << res[n] << '\n';
}