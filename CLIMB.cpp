#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll t;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--)
    {
        ll n, k;
        cin>>n>>k;
        vector<ll> a(n+5);
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        ll res=0;
        ll dem=0;
        ll i=1;
        while(i<=n)
        {
            if(a[i]==0)
            {
                dem++;
            } else {
                dem=0;
            }
            if(dem==k)
            {
                res++;
                dem=0;
                i+=2;
            } else i++;
        }
        cout<<res<<endl;
    }
    return 0;
}