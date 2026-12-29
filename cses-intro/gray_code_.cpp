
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
    vector<string> ans = {"0", "1"};

    for(int i = 2;i<=n;i++){
        vector<string> next;
        //constructing next from ans
        //add 0 in from
        for(auto s : ans){
            next.push_back("0"+s);
        }
        for(int j = (int)ans.size()-1; j>=0; j--){
            next.push_back("1"+ans[j]);
        }
        ans = move(next);
    }
    for(auto s : ans) cout<<s<<"\n";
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
