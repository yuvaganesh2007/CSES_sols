#include <bits/stdc++.h>
using namespace std;
using lli=long long int;
#define pb push_back
#define mp make_pair
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define rep(i, a, b) for (int i = a; i < b; ++i)
#define vi vector<int>
#define vll vector<lli>
#define vb vector<bool>

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); }

void solve() {
    int n, m;
    cin>>n>>m;
    const lli MOD=1e9+7;
    vi arr(n);
    rep(i, 0, n) cin>>arr[i];
    vector<vll> dp(n, vll(m+2, 0));
    if(arr[0]==0) { rep(i, 1, m+1) dp[0][i]=1; }
    else dp[0][arr[0]]=1;

    rep(i, 1, n) {
        if(arr[i]!=0){ dp[i][arr[i]]= (dp[i-1][arr[i]-1]+dp[i-1][arr[i]]+dp[i-1][arr[i]+1])%MOD; }
        else {
            rep(j, 1, m+1) dp[i][j]=(dp[i-1][j-1]+dp[i-1][j]+dp[i-1][j+1])%MOD;
        }
    }
    lli res=0;
    rep(i, 1, m+1) res=(res+dp[n-1][i])%MOD;
    cout<<res<<'\n';
}

int main() {
    fast_io();
    int t = 1;
    // cin >> t; 
    while (t--) {
        solve();
    }
    return 0;
}