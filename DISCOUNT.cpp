#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n;
ll a[1000005];
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    sort(a+1, a+n+1);
    ll res=0;
    for(int i=n-2;i>=1;i-=3)
    {
        res+=a[i];
    }
    cout<<res;
    return 0;
}