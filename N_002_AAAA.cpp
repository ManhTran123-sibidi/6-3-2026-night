#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define ld long double

#define pb push_back
#define pf push_front
#define fi first
#define se second

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define faster() ios::sync_with_stdio(false); cin.tie(nullptr);
#define endl '\n'

#define yes cout << "YES\n"
#define no  cout << "NO\n"

#define pii pair<int,int>
#define pll pair<ll,ll>
#define vi vector<int>
#define vl vector<ll>
const ll maxn = 1e6;
ll a[maxn+10],n,L,pre[maxn+10];
int main() {
    faster();
    cin>>n>>L;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    ll ans=-1e18;
    for(int i=1;i<=n-L+1;i++) {
        ll s=pre[i+L-1]-pre[i-1];
        ans = max(ans,s);
    }
    cout<<ans;
}
