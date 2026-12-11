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
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        bool check = false;
        sort(arr.begin(), arr.end());
        for (int i = 0; i < n; i++)
        {
            int rem = arr[i] % 3;
            if (rem == 1 | rem == 0)
            {
                cout << arr[i] << endl;
                check = true;
                break;
            }
        }
        if (!check)
            cout << -1 << endl;
    }
    return 0;
}