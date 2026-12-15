#include <bits/stdc++.h>

using namespace std;
using ll = long long;
void factors(ll n, set<ll> &primes)
{
    for (ll i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            primes.insert(i);
            while (n % i == 0)
                n /= i;
        }
    }
    if (n > 1)
        primes.insert(n);
}

int calculation(int n, int p)
{
    int x = 0;
    while (n % p == 0)
    {
        n /= p;
        x++;
    }
    return x;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        if (a == b)
        {
            cout << -1 << endl;
            continue;
        }

        set<ll> primeFactors;
        factors(a, primeFactors);
        factors(b, primeFactors);

        ll need = LLONG_MAX;
        for (auto it : primeFactors)
        {
            int ca = calculation(a, it);
            int cb = calculation(b, it);

            if (ca != cb)
            {
                int k = min(ca, cb) + 1;
                ll c = 1;
                for (int i = 0; i < k; i++)
                {
                    c *= it;
                }
                need = min(need, c);
            }
        }
        cout << need << endl;
    }
    return 0;
}