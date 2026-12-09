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
    lli n, res=0;
    cin>>n;
    vll arr(n);
    rep(i, 0, n) cin>>arr[i];
    rep(i, 1, n) {
        if(arr[i]-arr[i-1]<0) {
            res+=-(arr[i]-arr[i-1]);
            arr[i]=arr[i-1];
        }
    }
    cout<<res<<'\n';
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