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
    int n;
    cin>>n;
    vi dp(n+1, INT_MAX-1);
    dp[0]=0;
    rep(i, 1, n+1) {
        int temp=i;
        while(temp>0) {
            dp[i]=min(dp[i], 1+dp[i-(temp%10)]);
            temp/=10;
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