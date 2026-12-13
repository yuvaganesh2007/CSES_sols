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

const lli MOD=1e9+7;

void solve() {
    int n;
    cin>>n;
    vll dp(n+1);
    dp[0]=1;
    rep(i, 1, n+1) {
        rep(j, 1, 7) {
            if(i-j>=0) dp[i]=(dp[i]+dp[i-j])%MOD;
            else break;
        }
    }
    cout<<dp[n]<<'\n';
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