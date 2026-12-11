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

        vector<ll> arr(n + 1);
        vector<ll> pref(n + 1, 0);
        vector<ll> suf(n + 2, 0);

        for (int i = 1; i <= n; i++)
        {
            cin >> arr[i];
            pref[i] = pref[i - 1] + arr[i];
        }

        for (int i = n; i >= 1; i--)
        {
            suf[i] = suf[i + 1] + arr[i];
        }

        ll total = pref[n];
        ll target = total + 1;

        map<ll, ll> freq;
        ll sz = 0;

        for (int j = 2; j < n; j++)
        {
            freq[suf[j + 1]]++;
            sz++;
        }

        ll ans = 0;

        for (int i = 1; i < n - 1; i++)
        {
            ll idx = pref[i] + 1;

            if (idx == 0)
            {
                if (target == 0)
                    ans += sz;
            }
            else if (target % idx == 0)
            {
                ll rem = target / idx - 1;

                auto it = freq.find(rem);
                if (it != freq.end())
                    ans += it->second;
            }

            ll remove = suf[i + 2];

            if ((freq[remove]--) == 0)
            {
                freq.erase(remove);
            }
            sz--;
        }

        cout << ans << endl;
    }

    return 0;
}