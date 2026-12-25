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
    int n,m;
    cin>>n>>m;
    vll a(n), b(m);
    rep(i, 0, n) cin>>a[i];
    rep(i, 0, m) cin>>b[i];
    vector<vll> dp(n+1, vll(m+1, 0));
    stack<lli> st;

    rep(i, 1, n+1) {
        rep(j, 1, m+1) {
            if(a[i-1]==b[j-1]) dp[i][j]=1+dp[i-1][j-1];
            else dp[i][j]=max(dp[i][j-1], dp[i-1][j]);
        }
    }
    cout<<dp[n][m]<<'\n';
    int i=n, j=m;
    while(i>0&&j>0) {
        if(a[i-1]==b[j-1]) {
            st.push(a[i-1]);
            i--;
            j--;
        }
        else {
            if(dp[i][j-1]>dp[i-1][j]) j--;
            else i--;
        }
    }
    while(!st.empty()) {
        cout<<st.top()<<' ';
        st.pop();
    }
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