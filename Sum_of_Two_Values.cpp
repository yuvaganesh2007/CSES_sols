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
    lli n, x;
    cin>>n>>x;
    vll arr(n);
    rep(i, 0, n) cin>>arr[i];
    if(n==1) cout<<"IMPOSSIBLE\n";
    else {
        multimap<lli, lli> temp;
        temp.insert({arr[0], 1});
        rep(i, 1, n) {
            if(x>=arr[i]) {
                if(temp.count(x-arr[i])) {
                    cout<<temp.find(x-arr[i])->second<<' '<<i+1<<'\n';
                    return;
                }
                else temp.insert({arr[i],i+1});
            }
        }
        cout<<"IMPOSSIBLE\n";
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