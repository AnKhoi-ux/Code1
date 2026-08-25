#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n;
ll a[100005];
ll b[100005];
ll c[100005];
ll res=0;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        c[i]=a[i]-b[i];
        res+=n*b[i]-a[i];
    }
    sort(c+1, c+n+1, greater<ll>());
    for(int i=1;i<=n;i++)
    {
        res+=c[i]*i;
    }
    cout<<res;
    return 0;
}