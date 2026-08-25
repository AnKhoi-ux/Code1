#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n;
    cin>>n;
    for(int i=(long long)(sqrt(n));i>=1;i--)
    {
        if(n%i==0)
        {
            cout<<i+n/i-2;
            return 0;
        }
    }
}