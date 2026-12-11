#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    int t;
    cin>>t;
    while (t--)
    {
        string S;
        int n;
        cin>>n>>S;
        int start = 0;
        char arr [2]= {'R','B'};
        int ans=0;
        for (int i = 0; i < n; i++)
        {
            if (S[i]!=arr[start])
                ans+=1;
            else
                start = !start;
        }

        cout<<ans<<endl;
        
    }
    
    return 0;
}