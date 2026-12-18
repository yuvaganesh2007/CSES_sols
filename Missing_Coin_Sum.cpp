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
    vll arr(n), prefix(n);
    rep(i, 0, n) cin>>arr[i];
    sort(all(arr));
    if(arr[0]!=1) {
        cout<<1<<'\n';
        return;
    }
    lli sum=0;
    rep(i, 0, n) sum+=arr[i], prefix[i]=sum;
    rep(i, 1, n) {
        if(arr[i]>prefix[i-1]+1) {
            cout<<prefix[i-1]+1<<'\n';
            return;
        }
    }
    cout<<prefix[n-1]+1<<'\n';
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