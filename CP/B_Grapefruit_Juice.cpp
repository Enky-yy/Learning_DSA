#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        ll p;
        cin >> n >> k >> p;

        vector<ll> arr(n);

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        sort(arr.begin(), arr.end());

        vector<ll> prefix(n + 1, 0);

        for (int i = 0; i < n; i++)
            prefix[i + 1] = prefix[i] + arr[i];

        ll joy = 0;

        for (int i = 0; i < n; i += k)
        {
            if (i + k <= n)
            {
                ll sum = prefix[i + k] - prefix[i];
                joy += max(sum, p);
            }
            else
            {
                joy += prefix[n] - prefix[i];
            }
        }

        cout << joy << endl;
    }

    return 0;
}
