#include <bits/stdc++.h>
using namespace std;

using ll = long long;

bool hasCycle(int u, vector<vector<int>> &adj, vector<int> &vis)
{
    vis[u] = 1;

    for (int v : adj[u])
    {
        if (vis[v] == 1)
            return true;

        if (vis[v] == 0 && hasCycle(v, adj, vis))
            return true;
    }

    vis[u] = 2;
    return false;
}

void connection(int u, vector<vector<int>> &graph, vector<int> &vis, vector<int> &nodes)
{
    vis[u] = 1;
    nodes.push_back(u);

    for (int v : graph[u])
    {
        if (!vis[v])
            connection(v, graph, vis, nodes);
    }
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        cin >> n >> m;

        vector<vector<int>> original(n);
        vector<vector<int>> adj(2 * n);

        for (int i = 0; i < m; i++)
        {
            int u, v, c;
            cin >> u >> v >> c;

            u--;
            v--;
            c--;

            original[u].push_back(v);
            original[v].push_back(u);

            adj[2 * u + (1 - c)].push_back(2 * v + c);
            adj[2 * v + (1 - c)].push_back(2 * u + c);
        }

        vector<int> visited(n, 0);
        vector<int> vis(2 * n, 0);

        int cycle = 0;

        for (int i = 0; i < n; i++)
        {
            if (visited[i])
                continue;

            vector<int> nodes;

            connection(i, original, visited, nodes);

            bool check = false;

            for (int u : nodes)
            {
                for (int state = 0; state < 2; state++)
                {
                    int x = 2 * u + state;

                    if (vis[x] == 0)
                    {
                        if (hasCycle(x, adj, vis))
                        {
                            check = true;
                            break;
                        }
                    }
                }

                if (check)
                    break;
            }

            if (check)
                cycle++;
        }

        cout << cycle << endl;
    }

    return 0;
}
