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

        map<int, int> freq;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            freq[x]++;
        }

        vector<int> left, right;

        int ans = 0;

        for (auto [height, count] : freq)
        {
            left.push_back(height);
            ans++;

            if (count >= 2)
            {
                right.push_back(height);
                ans++;
            }
            for (int i = 2; i < count; i++)
            {
                left.push_back(height);
            }
        }

        reverse(right.begin(), right.end());

        cout << ans << endl;

        for (int x : left)
        {
            cout << x << " ";
        }

        for (int x : right)
        {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}
