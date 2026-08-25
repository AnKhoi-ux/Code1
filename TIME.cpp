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
    ll hour=n/3600;
    ll minute=(n%3600)/60;
    ll second=n%60;
    cout<<hour<<" "<<"hour"<<" "<<minute<<" "<<"minute"<<" "<<second<<" "<<"second";
    return 0;
}