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
        string s;
        cin >> s;
        ll  ans = 0;
        ll cnts = 1;
        for (int i = 1; i < n; i++)
        {
            char a = s[i - 1];
            char b = s[i];
            bool check = (a == 'L' || a == 'R') == (b == 'L' || b == 'R');
            if (!check)
                cnts = 1;
            else
            {
                if (a != b)
                {
                    ans += cnts;
                }
                cnts++;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
