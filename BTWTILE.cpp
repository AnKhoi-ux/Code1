#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll m, n, k;
    cin>>m>>n>>k;
    ll s=m*n;
    if(s%2==0)
    {
        if(k==s/2)
        {
            cout<<"2";
        } else cout<<"0";
    } else {
        if(k==s/2 || k==s/2+1)
        {
            cout<<"1";
        } else cout<<"0";
    }
    return 0;
}