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
    string a, b;
    cin>>a>>b;
    int n=a.length(), m=b.length();
    vector<vi> dp(n+1, vi(m+1));
    rep(i, 0, n+1) dp[i][0]=i;
    rep(i, 0, m+1) dp[0][i]=i;
    rep(i, 1, n+1) {
        rep(j, 1, m+1) {
            if(a[i-1]==b[j-1]) dp[i][j]=dp[i-1][j-1];
            else dp[i][j]=1+min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]});
        } 
    }
    cout<<dp[n][m];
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