#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int l, a, b;
        cin >> l >> a >> b;
        vector<int> arr(l, 0);
        int counter_a = a;
        int counter_b = b;
        while (counter_a % l != 0)
        {
            arr[counter_a % l]++;
            counter_a += a;
        }
        while (counter_b % l != 0)
        {
            arr[counter_b % l]++;
            counter_b += b;
        }
        int count = 0;
        for (int it : arr)
        {
            if (it >= 2)
            {
                count++;
            }
        }
        cout << count+1 << endl;
    }

    return 0;
}