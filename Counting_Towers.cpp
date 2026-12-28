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

vll getSol() {
    vll sols;
    const lli MOD=1e9+7;
    vector<vll> dp(1e6+1, vll(2));
    dp[1][0]=1;
    dp[1][1]=1;
    sols.pb(0);
    sols.pb(dp[1][0]+dp[1][1]);
    rep(i, 2, 1e6+1) {
        dp[i][0]=(dp[i-1][0]*4+dp[i-1][1])%MOD;
        dp[i][1]=(dp[i-1][0]+dp[i-1][1]*2)%MOD;
        sols.pb((dp[i][0]+dp[i][1])%MOD);
    }
    return sols;
}

int main() {
    fast_io();
    int t = 1;
    vll sol=getSol();
    cin >> t; 
    while (t--) {
        int n;
        cin>>n;
        cout<<sol[n]<<'\n';
    }
    return 0;
}