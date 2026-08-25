#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll x[105];
ll y[105];
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
    }
    ll MAX=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=i+1;j<=n;j++)
        {
            ll d=abs(x[i]-x[j]) + abs(y[i]-y[j]);
            MAX=max(MAX, d);
        }
    }
    cout<<MAX;
    return 0;
}