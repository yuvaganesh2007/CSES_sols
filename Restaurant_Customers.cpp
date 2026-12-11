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
    int n, count=1, curr=0, maxi=INT_MIN;
    cin>>n;
    map<lli, bool> arr;
    rep(i, 0, n) {
        lli a,b;
        cin>>a>>b;
        arr[a]=true;
        arr[b]=false;
    }
    for(const auto& pair: arr) {
        if(pair.second) curr++;
        else curr--;
        maxi=max(maxi, curr);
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