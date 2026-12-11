#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    int t;
    cin>>t;
    while (t--)
    {
        int a , b ,c;
        cin>>a>>b>>c;
        if (abs(a-b)==1 && abs(b-c)==1 ){
            cout<<"YES"<<endl;
        }
        else
            cout<<"NO"<<endl;
    }
    
    return 0;
}