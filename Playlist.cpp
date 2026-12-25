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
    int n, maxi=0, first=1, last=0;
    cin>>n;
    vll arr(n);
    map<lli, int> inds;
    rep(i, 0, n) cin>>arr[i];
    rep(i, 0, n) {
        last++;
        if(inds[arr[i]]==0) inds[arr[i]]=i+1;
        else {
            int temp=first;
            first=inds[arr[i]]+1;
            rep(j, temp-1, first-1) inds[arr[j]]=0;
            inds[arr[i]]=i+1;
        }
        maxi=max(maxi, last-first+1);
    }
    cout<<maxi<<'\n';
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