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
    int n, x;
    cin>>n>>x;
    vi h(n), s(n);
    rep(i, 0, n) cin>>h[i];
    rep(i, 0, n) cin>>s[i];
    vector<vi> dp(n+1, vi(x+1, 0));
    rep(i, 1, n+1) {
        rep(j, 1, x+1) {
            if(h[i-1]>j) dp[i][j]=dp[i-1][j];
            else dp[i][j]=max(dp[i-1][j], s[i-1]+dp[i-1][j-h[i-1]]);
        }
    }
    cout<<dp[n][x]<<'\n';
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