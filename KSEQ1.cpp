#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll const N=1e5+5;
ll n;
ll k;
ll a[N];
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    cin>>k;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    sort(a+1, a+n+1);
    ll res=LLONG_MAX;
    for(int i=1;i<=n-k+1;i++)
    {
        res=min(res, a[k+i-1]-a[i]);
    }
    cout<<res;
    return 0;
}