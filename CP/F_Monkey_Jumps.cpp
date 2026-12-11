#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m, s;
        cin >> n >> m >> s;
        vector<int> height(n + 1);
        for (int i = 1; i <= n; i++)
        {
            cin >> height[i];
        }
        vector<vector<int>> arr(n + 1);
        while (m--)
        {
            int x, y;
            cin >> x >> y;
            arr[x].push_back(y);
            arr[y].push_back(x);
        }
        for (int i = 1; i <= n; i++)
        {
            sort(arr[i].begin(), arr[i].end(), [&](int x, int y)
                 { return height[x] < height[y]; }); // fix 1
        }

        vector<int> dis(n + 1, -1), par(n + 1, 0);
        queue<int> q;
        dis[s] = 0;
        q.push(s);

        while (!q.empty())
        {
            int u = q.front();
            q.pop();

            for (auto it : arr[u])
            {
                if (height[it] > height[u])
                    break;
                if (dis[it] == -1)
                {
                    dis[it] = dis[u] + 1;
                    q.push(it);
                }

                ll bandar = 2LL * height[u] - height[it];
                while (par[it] < (int)arr[it].size() && height[arr[it][par[it]]] <= bandar)
                {
                    int it2 = arr[it][par[it]]; // fix 2
                    if (dis[it2] == -1)
                    {
                        dis[it2] = dis[u] + 1; // fix 3
                        q.push(it2);
                    }
                    par[it]++;
                }
            }
        }
        for (int i = 1; i <= n; i++)
            cout << dis[i] << ' ';
        cout << endl;
    }
    return 0;
}