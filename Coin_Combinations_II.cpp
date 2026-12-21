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
    dp[0]=1;
    rep(i, 0, n) {
        rep(j, arr[i], x+1) {
            if(j>=arr[i]) {
                dp[j]=(dp[j]+dp[j-arr[i]])%MOD;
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