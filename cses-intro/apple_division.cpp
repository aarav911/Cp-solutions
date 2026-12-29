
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
    //let x = group 1's sum 
    //find group such that S-2x is minimum 
    //n>20 so we can do a brute force 
    //thus this is just an exercise of listing all the subsets using bitmask
    int n; 
    cin>>n;
    vector<ll> a;
    ll temp;
    ll ans = LLONG_MAX; //the idea is that if we use the max value then any other value will be less than it, thus easy to use teh min func
    ll s= 0;
    while(cin>>temp){
        a.push_back(temp); s+=temp;
    }
    //the bitmask is of length 20, ie 2^20, and ll is 10^18, actually an int should work for the mask
    for(int mask = 0; mask <(1<<n); mask ++){
        ll x = 0;
        for (int i = 0; i < n; i++){
            if(mask & (1<<i)){
                x += a[i];
            }
        }
        ans = min(ans, abs(s - 2*x));
    }

    cout<<ans<<"\n";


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
