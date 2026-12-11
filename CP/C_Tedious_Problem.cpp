
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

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

        string ans = "-";
        bool check = true;
        i128 prev = arr[0];

        for (int i = 1; i < n; i++)
        {
            i128 a = arr[i];

            if (a >= prev)
            {
                ans += "-";
                prev = a;
            }

            else
            {
                i128 add = a + x;
                i128 mul = a * x;

                if (mul >= prev && (mul <= add || add < prev))
                {
                    ans += "*";
                    prev = mul;
                }
                else if (add >= prev)
                {
                    ans += "+";
                    prev = add;
                }
                else
                {
                    check = false;
                    break;
                }
            }
        }

        cout << (check ? ans : "-1") << endl;
    }

    return 0;
}
