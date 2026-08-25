#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n, k;
    cin>>n>>k;
    if(n%2==0)
    {
        cout<<"YES";
    } else if(n%2!=0 && k%2==0) {
        cout<<"NO";
    } else if(n%2!=0 && k%2!=0) {
        cout<<"YES";
    }
    return 0;
}