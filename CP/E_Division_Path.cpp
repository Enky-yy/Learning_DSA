#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<pair<int, int>> p(n);
        int X = 0;
        int Y = 0;

        for (auto &[x, y] : p)
        {
            cin >> x >> y;
            X = max(X, x);
            Y = max(Y, y);
        }

        vector<vector<int>> dp(X + 1, vector<int>(Y + 1, 0));
        for (auto [x, y] : p)
            dp[x][y]++;

        for (int i = 1; i <= X; i++)
            for (int j = 1; j <= Y; j++)
                dp[i][j] += max(dp[i - 1][j], dp[i][j - 1]);

        cout << dp[X][Y] << endl;
    }
}