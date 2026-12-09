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
    lli n,x, count=0;
    cin>>n>>x;
    vll arr(n);
    rep(i, 0, n) cin>>arr[i];
    sort(all(arr));
    int lo=0, hi=n-1;
    while(hi>=lo) {
        if(arr[hi]+arr[lo]<=x) {
            count++;
            hi--;
            lo++;
        }
        else {
            count++;
            hi--;
        }
    }
    cout<<count<<'\n';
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