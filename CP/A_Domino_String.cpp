#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        string s;
        cin>>n>>s;
        int count =1;
        for (int i = 0; i < n-1; i++)
        {
            if (s[i]!=s[i+1]){
                break;
            }
            count+=1;
        }
        cout<<count<<endl;
    }
    
    return 0;
}