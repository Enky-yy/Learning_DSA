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

        if (n % 2 != 0)
        {
            cout << "NO" << endl;
            continue;
        }

        bool check = true;

        for (int i = 1; i < n; i++)
        {
            if (s[i] == s[i - 1])
            {
                check = false;
                break;
            }
        }

        cout << (check ? "NO" : "YES") << endl;
    }

    return 0;
}