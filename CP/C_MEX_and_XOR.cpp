#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        int r = (n - 1) % 4;
        if (r == 2)
            cout << 0 << "\n";
        else if (r == 3)
            cout << 1 << "\n";
        else if (r == 1)
            cout << 2 << "\n";
        else
            cout << (n == 1 ? 1 : 2) << "\n"; 
    }
    return 0;
}