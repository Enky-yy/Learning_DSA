#include <bits/stdc++.h>
using namespace std;
const int INF = 1e9;
int n, a, b, D, m, best;
vector<vector<int>> adj;
vector<int> dl, db, p, idx, stk;

void bfs(vector<int> &d, bool leaf)
{
    d.assign(n + 1, INF);
    queue<int> q;
    for (int v = 1; v <= n; v++)
        if (leaf ? adj[v].size() <= 1 : adj[v].size() >= 3)
            d[v] = 0, q.push(v);
    while (!q.empty())
    {
        int x = q.front();
        q.pop();
        for (int y : adj[x])
            if (d[y] == INF)
                d[y] = d[x] + 1, q.push(y);
    }
}

void dfs(int v, int par, int i)
{
    if (idx[v] >= 0)
        i = idx[v];
    stk.push_back(v);
    if (adj[v].size() <= 1)
    {
        int depth = stk.size() - 1, h = depth - i;
        int k = (abs(2 * i - 2 * m - 1) - 1) / 2; // z is k steps from the leaf
        int z = k <= h ? stk[depth - k] : p[i <= m ? i + k - h : i - (k - h)];
        best = min(best, h + min(dl[z], db[z]));
    }
    for (int y : adj[v])
        if (y != par)
            dfs(y, v, i);
    stk.pop_back();
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> a >> b;
        adj.assign(n + 1, {});
        for (int i = 1, u, v; i < n; i++)
            cin >> u >> v, adj[u].push_back(v), adj[v].push_back(u);
        bfs(dl, true);
        bfs(db, false);

        // path a -> b
        vector<int> par(n + 1, 0);
        par[a] = a;
        vector<int> q{a};
        for (int i = 0; i < (int)q.size(); i++)
            for (int y : adj[q[i]])
                if (!par[y])
                    par[y] = q[i], q.push_back(y);
        p.clear();
        for (int v = b; v != a; v = par[v])
            p.push_back(v);
        p.push_back(a);
        reverse(p.begin(), p.end());
        D = p.size() - 1;

        if (D % 2 == 0)
        {
            cout << D / 2 + min(dl[p[D / 2]], db[p[D / 2]]) << "\n";
            continue;
        }
        m = (D - 1) / 2;
        idx.assign(n + 1, -1);
        for (int i = 0; i <= D; i++)
            idx[p[i]] = i;
        best = INF;
        stk.clear();
        dfs(a, 0, 0);
        cout << (D + 1) / 2 + best << "\n";
    }
}