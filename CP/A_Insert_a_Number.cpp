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
        ll x;
        cin >> n >> x;
        vector<ll> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        for (int i = 1; i <= n; i++)
        {
            ll maxi = 0;
            for (int k = 0; k <= i; k++)
            {
                ll cur = 0, sum = 0;
                for (int j = 0; j <= i; j++)
                {
                    ll p;
                    // ll v = (j < k) ? arr[j] : (j == k ? x : arr[j - 1]);
                    if (j < k)
                        p = arr[j];
                    else if (j == k)
                    {
                        p = x;
                    }
                    else
                        p = arr[j - 1];
                    cur = max(cur, p);
                    sum += cur;
                }
                maxi = max(maxi, sum);
            }
            cout << maxi << " ";
        }
        cout << endl;
    }
}