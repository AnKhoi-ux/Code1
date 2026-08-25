#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a[100005];
ll b[100005];
ll c[100005];
ll n;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>b[i];
    for(int i=1;i<=n;i++) c[i]=a[i]-b[i];
    sort(c+1, c+n+1, greater<ll>());
    ll s=0;
    ll res=0;
    for(int i=1;i<=n;i++)
    {
        s+=c[i];
        if(s<=0)
        {
            break;
        }
        res++;
    }
    cout<<res;
    return 0;
}
