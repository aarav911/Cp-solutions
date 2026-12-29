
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
    //A = 65 , z = 90
    vector<int> count(26,0);
    string s;
    cin>>s;
    for(char c : s){
        count[c-'A'] +=1;
    }
    int no= 0;
    for(int x : count){
        if (x%2!=0) {
            no++;
        }
    }
    if(no>1){
                    cout<<"NO SOLUTION"; return;

    }
    // vector<ans> ans; This is not a good idea because we can model a palindrome as left + middle + reverse(left)
    string left;
    string mid;
    for(int i = 0; i<26; i++){
        int x = count[i];
        if(x>0 && x%2!=0){
            mid = char('A' + i);
        }
        left += string(x/2, char ('A' + i));
    }


    string right = left;
    reverse(right.begin(), right.end());
    cout<<left + mid + right<<"\n";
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
