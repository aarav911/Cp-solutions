
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define MULTI_TEST 0

#ifdef LOCAL
    #define dbg(x) cerr << #x << " = " << (x) << '\n'
#else
    #define dbg(x)
#endif

void solve() {
    //start coding bitch

    int n; cin>>n;
    for(ll i = 1;i<n+1; i++){
        ll sq = i*i;
        ll total = ((sq-1)*sq)/2;
        //now we substract the number of ways the knights can attack each other. 
        ll subs = 4LL*(i-1)*(i-2);

        cout<< total -subs<<"\n";
        
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#if MULTI_TEST
    int t;
    cin >> t;
    while (t--) solve();
#else
    solve();
#endif

    return 0;
}
