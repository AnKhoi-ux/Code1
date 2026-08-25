#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+5;
ll a[N];
ll n;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    vector<ll> chan;
    vector<ll> le;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        if(a[i]%2==0)
        {
            chan.push_back(a[i]);
        } else le.push_back(a[i]);
    }
    for(auto v:le)
    {
        cout<<v<<" ";
    }
    cout<<endl;
    for(auto x:chan)
    {
        cout<<x<<" ";
    }
    return 0;
}