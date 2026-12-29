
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
    int n;
    cin>>n;
    if(n%4 == 0 || n%4==3){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
        return;
    }
    vector<int> a,b;
    //two cases
    //case one n%4 == 0 and case two n%4 == 3
    int i = 1;
    if(n%4 == 3){
        a = {1,2};
        b = {3};
        i = 4;
    }
           
    for(; i<=n; i+=4){
        
            a.push_back(i);
            a.push_back(i+3);
            b.push_back(i+1);
            b.push_back(i+2);
        
        
    }

    //printing
    cout<<a.size()<<"\n";
    for(int x: a) cout<< x << " ";
    cout<<"\n";
    cout<<b.size()<<"\n";
    for(int x :b) cout<< x <<" ";
    cout<<"\n";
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
