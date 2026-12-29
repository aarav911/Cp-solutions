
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
    string s;
    cin>>s;

    sort(s.begin(), s.end());
    int k = 0;
    do{
        k++;
    }while(next_permutation(s.begin(), s.end()));

    cout << k<<"\n";
    do{
        cout<<s<<"\n";
    }while(next_permutation(s.begin(), s.end()));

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
