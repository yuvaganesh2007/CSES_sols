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
    lli n;
    cin>>n;
    cout<<n<<' ';
    while(n!=1) {
        if(n%2) n=(3*n)+1;
        else n/=2;
        cout<<n<<' ';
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