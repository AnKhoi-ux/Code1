#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool ktra(int x)
{
    if(x<2) return false;
    for(int i=2;i*i<=x;i++)
    {
        if(x%i==0) return false;
    }
    return true;
}
int tong(int x)
{
    ll tong=0;
    while(x>0)
    {
        tong+=(x%10)*(x%10);
        x/=10;
    }
    return tong;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n;
    cin>>n;
    ll k=10;
    ll dem=0;
    for(int i=1;;i++)
    {
        k++;
        if(ktra(tong(k))) dem++;
        if(dem==n)
        {
            cout<<k;
            return 0;
        }
    }
}