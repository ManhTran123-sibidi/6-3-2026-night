#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll maxn = 1e6;
ll a[maxn+10];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    ll k;
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    ll prefix=0;
    unordered_map<ll,ll> mp;
    mp[0]=1;

    ll ans=0;

    for(int r=1;r<=n;r++){
        prefix+=a[r];
        ans+=mp[prefix-k];
        mp[prefix]++;
    }

    cout<<ans;
}
