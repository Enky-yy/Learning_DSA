#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void increase(int steps, int idx, int n, vector<int> &arr)
{
    for (int i = 0; i < n; i++)
    {
        if (i == idx)
            continue;
        arr[i] += steps;
    }
}
int find_idx(int n, int x, vector<int> &arr)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == x)
        {
            return i;
        }
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        int m;
        cin >> n >> m;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        vector<int> ans(n, 0);
        if (n == 1)
        {
            cout << arr[0] << endl;
            cout << 0 << endl;
        }
        else
        {
            int i = 0;
            while (i < n)
            {
                int maxi = *max_element(arr.begin(), arr.end());
                int maxi_idx = find_idx(n, maxi, arr);
                int mini = *min_element(arr.begin(), arr.end());
                int mini_idx = find_idx(n, mini, arr);
                if ((mini >= (m - 1)) && !ans[maxi_idx])
                    break;
                increase(m - 1 - mini, maxi_idx, n, arr);
                ans[maxi_idx] += (m - 1 - mini);
            }
        }
        cout << accumulate(arr.begin(), arr.end(), 0) << endl;
        for (int it : ans)
        {
            cout << it << " ";
        }
        cout << endl;
    }
    return 0;
}