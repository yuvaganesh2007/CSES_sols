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
    multiset<lli> h;
    rep(i, 0, n) {
        lli a;
        cin>>a;
        h.insert(a);
    }
    for(int i=0;i<m;i++) {
        int t;
        cin>>t;
        auto it=h.upper_bound(t);
        if(it==h.begin()) cout<<-1<<'\n';
        else {
            --it;
            cout<<*it<<'\n';
            h.erase(it);
        }
    }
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