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
    vi arr(n);
    rep(i, 0, n) cin>>arr[i];
    vector<vector<int>> dp(n+1, vector<int>(x+1, 0));
    rep(i, 0, n+1) dp[i][0]=0;
    rep(i, 0, x+1) dp[0][i]=INT_MAX-1;

    rep(i, 1, n+1) {
        rep(j, 1, x+1) {
            if(arr[i-1]>j) dp[i][j]=dp[i-1][j];
            else dp[i][j]=min(dp[i-1][j], 1+dp[i][j-arr[i-1]]);
        }
    }
    if(dp[n][x]>=INT_MAX-1) cout<<-1<<'\n';
    else cout<<dp[n][x]<<'\n';
}

int main() {
    fast_io();
    int t = 1;
    //cin >> t; 
    while (t--) {
        solve();
    }
    return 0;
}