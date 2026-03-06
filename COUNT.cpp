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
const int maxn = 1e6;
int a[maxn+10],pre[maxn+10],n,k;
int main() {
    faster();
    cin>>n>>k;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    map<int,int> mp;
    mp[0]=1;
    int l=1;
    ll s=0;
    for(int r=1;r<=n;r++) {
        s=pre[r]-pre[l-1];
        if(s==k) m[s]++;

    }
}
