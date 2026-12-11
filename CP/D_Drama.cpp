#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector<int> cnt(128);

bool dfs(int p, int left, int x)
{
    int u = x & ~p;
    if (!u)
    {
        int s = 0;
        for (int i = 0; i < 128; i++)
            if (cnt[i])
                s |= i;
        return (s & x) == x;
    }
    if (!left)
        return false;
    int trail = __builtin_ctz(u); // i have seen it somewhere for trailing zeros :(
    vector<bool> seen(128);
    for (int i = 0; i < 128; i++)
    {
        if (!cnt[i] || !(i >> trail & 1) || seen[i & x])
            continue;
        seen[i & x] = true;
        cnt[i]--;
        bool check = dfs(p | i, left - 1, x);
        cnt[i]++;
        if (check)
            return true;
    }
    return false;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> cnot(128);
        int bor = 0;
        int r;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            cnot[x]++;
            bor |= x;
        }
        int best = 0;
        for (int i = 0; i < 7; i++)
        {
            if (!(bor >> i & 1))
                continue;
            r = bor >> (i + 1);
            r = r << (i + 1);
            int k = 0;
            int p = 0;
            for (int j = 0; j < 128; j++)
            {
                cnt[j] = cnot[j];
                if (j >> i & 1)
                {
                    k += cnt[j];
                    if (cnt[j])
                        p |= j;
                    cnt[j] = 0;
                }
            }
            for (int m = 0; m <= 7; m++)
                if (dfs(p, m, r))
                {
                    if (k + m < n )
                        best = max(best, n - k - m);
                    break;
                }
        }
        cout << best << endl;
    }
}