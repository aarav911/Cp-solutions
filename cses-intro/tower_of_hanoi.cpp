
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define MULTI_TEST 0

#ifdef LOCAL
    #define dbg(x) cerr << #x << " = " << (x) << '\n'
#else
    #define dbg(x)
#endif
int count = 0;
//n: number, start index, stop index
void hanoi(int n, int a, int b){
    //base case 
    if(n == 1){
        cout<<a<<" "<<b<<"\n";
        return;
    }

    //move n-1 from 0 to 1 
    //the auxillary peg isnt a+1 it is the peg other than a  and b. ie 6- a -b

    hanoi(n-1, a, 6-a-b);
    //move last ring from 0 to 2
    cout<<a<<" "<<b<<"\n";
    hanoi(n-1, 6-a-b, b);
}

void solve() {
    //start coding bitch

    int n; cin>>n;  
    cout<< (1LL<<n)-1<<"\n";

    hanoi(n, 1, 3);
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
