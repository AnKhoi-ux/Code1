#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a[100005];
ll n;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    ll res=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        res+=a[i];
    }
    sort(a+1, a+n+1);
    ll MAX=LLONG_MIN;
    for(int i=1;i<=n/2;i++)
    {
        res+=(a[n-i+1]-a[i]);
    }
    cout<<res;
    return 0;
}