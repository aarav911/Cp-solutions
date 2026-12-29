
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define MULTI_TEST 1


#ifdef LOCAL
    #define dbg(x) cerr << #x << " = " << (x) << '\n'
#else
    #define dbg(x)
#endif

void solve() {
    //start coding bitch
    ll a,b;
    cin>>a>>b;
    // if(a%3==0 && b %3== 0) {
    //     cout<<"YES"<<"\n"; return;
    // }
    // if(a == 2*b || b == 2*a){

    //     cout<<"YES"<<"\n"; return;
    // }
    if(min(a,b)*2 < max(a,b)) {
        cout<<"NO"<<"\n"; return;
    }
    if(((2*a -b)%3 == 0) || ((2*b - a)%3==0)){

        cout<<"YES"<<"\n"; return;
    }

    cout<<"NO\n";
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
