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
    const lli MOD=1e9+7;
    int n;
    cin>>n;
    vector<string> s(n);
    rep(i, 0, n) cin>>s[i];
    vector<vi> dp(n, vi(n, 0));
    rep(i, 0, n) {
        if(s[i][0]=='*') break;
        dp[i][0]=1;
    }
    rep(i, 0, n) {
        if(s[0][i]=='*') break;
        dp[0][i]=1;
    }
    rep(i, 1, n) {
        rep(j, 1, n) {
            if(s[i][j]=='*') dp[i][j]=0;
            else dp[i][j]=(dp[i-1][j]+dp[i][j-1])%MOD;
        }
    }
    cout<<dp[n-1][n-1]<<'\n';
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