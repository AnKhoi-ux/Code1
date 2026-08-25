#include <bits/stdc++.h>
#define ll long long
using namespace std;
pair<ll, ll> p[100005];
ll n;
bool sosanh(pair<ll, ll> a, pair<ll, ll> b)
{
    return a.second*b.first > b.second*a.first;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    ll s=0;
    for(int i=1;i<=n;i++)
    {
        cin>>p[i].first>>p[i].second;
        s+=p[i].second;
    }
    sort(p+1, p+n+1, sosanh);
    ll res=0;
    for(int i=1;i<=n;i++)
    {
        s-=p[i].second;
        res+=2*p[i].first*s;
    }
    cout<<s;
    return 0;
}