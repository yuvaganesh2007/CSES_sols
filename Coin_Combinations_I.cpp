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
    int n, x;
    cin>>n>>x;
    vi arr(n);
    rep(i, 0, n) cin>>arr[i];
    vector<lli> dp(x+1, 0);
    dp[0]=0;
    rep(i, 1, x+1) {
        rep(j, 0, n) {
            if(i>=arr[j]) {
                if(i-arr[j]!=0) dp[i]=(dp[i]+dp[i-arr[j]])%MOD;
                else dp[i]=(dp[i]+1)%MOD;
            }
        }
    }
    cout<<dp[x]<<'\n';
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