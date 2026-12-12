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
    int n, count=1;
    cin>>n;
    vector<pair<lli, lli>> arr(n);
    rep(i, 0, n) cin>>arr[i].second>>arr[i].first;
    sort(all(arr)); 
    lli curr=arr[0].first;
    for(int i=1;i<n;i++) {
        if(arr[i].second>=curr) {
            count++;
            curr=arr[i].first;
        }
    }
    cout<<count<<'\n';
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