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
    //cin.tie(NULL); 
    }

bool ask(lli x) {
    cout<<"? "<<x<<endl;
    string resp;
    cin>>resp;
    return (resp.length()==3?true:false);
}

void solve() {
    lli lo=1, hi=1e9;
    while(lo<hi) {
        lli mid=lo+(hi-lo)/2;
        if(ask(mid)) lo=mid+1;
        else hi=mid;
    }
    cout<<"! "<<lo<<endl;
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