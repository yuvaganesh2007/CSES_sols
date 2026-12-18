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
    vi arr(n), pos(n);
   rep(i, 0, n) cin>>arr[i];
   int count=1;
   rep(i, 0, n) pos[arr[i]-1]=i;
   rep(i, 1, n) if(pos[i]<pos[i-1]) count++;
   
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