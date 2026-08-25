#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n, a, k, b, m;
    cin>>n>>a>>k>>b>>m;
    ll p=0;
    for(int i=1;i<=n;i++)
    {
        p+=a;
        if(i%k==0) p-=b;
        if(p>=m)
        {
            cout<<p<<" "<<i;
            return 0;
        }
    }
    cout<<p<<" "<<n;
    return 0;
}