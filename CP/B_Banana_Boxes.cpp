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
        vector<int> arr(n + 1);
        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;
            arr[x] = i;
        }
        ll ans = 0;
        int i = 1;
        for (int k = n; k >= 1; k--)
        {
            ans += abs(i - arr[k]);
            i = arr[k];
        }
        cout << ans << endl;
    }
    return 0;
}