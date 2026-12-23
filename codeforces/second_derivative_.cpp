
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
// using i128 = __int128_t;
//important note; __int128_t is not a type in cpp, it is a gcc extension. So, for this problem we can just using long long
//and since i have already coded it using i128, imma cheeze this
using i128 = long long;

#define MULTI_TEST 1

#ifdef LOCAL
    #define dbg(x) cerr << #x << " = " << (x) << '\n'
#else
    #define dbg(x)
#endif

void solve() {
    //start coding bitch
    //you should learn to use the right data types for the right variables. 
    //thus, n is an int, and everything else is i128
    //cuz n≤2500 and (−2⋅10^9≤b_i≤2⋅10^9)

    int n;
    cin>>n;

    //interesting thing here... the vector a is just 1 2 3 ... n And i thought that we can just skip because we dont need. it
    // but if we do that then we dont follow the input 
    for(int i = 0; i <n ; i++){
        int a;
        cin>>a;
    }

    vector<i128> b(n-1,0);

    for(int i =1; i<n-1; i++){
        i128 bi; cin>>bi; b[i] = bi;
    }//note how there is a 0 at the start to make getting prefix sums a LOT easier.
    //calculate S
    // vector<i128> S(n-1, 0); S[0] = b[0];
    // for(int i = 1; i<n-2; i++){
    //     S[i] = S[i-1] + b[i];
    // } This is without the 0

    //because S[0] = 0
    vector<i128> S(n, 0);
    for(int i = 1; i<=n-2; i++){
        S[i] = S[i-1] + b[i];
    }


    //Calc T
    vector<i128> T(n+1, 0);
    for(int i = 2; i<=n; i++){
        T[i] = T[i-1] + S[i-2];
    } 

    //calc C
    i128 C = 0;
    for( int i = 1; i<=n; i++){
        C += T[i];
    }

    
    i128 N = (i128)(n*(n+1)/2);
    i128 q = (i128)(n*(n-1)/2);

    //iterate over x 1...n
    for( int x = 1; x<=n;x++){
        i128 numerator =  N - C - ((i128)n - q) * x;

        //if y is not integer the skip
        if(numerator%q != 0){
            continue;
        }

        i128 y = numerator/q;

        //check on y
        if(y<1 || y>n|| y == x){
            continue;
        }

        //reconstruct p
        vector<i128> ans(n+1, 0);
        vector<bool> used(n+1, false);

        bool valid = true;

        for(int i = 1; i<=n; i++){
            i128 p = (i128)x + (i-1)*(y-x) + T[i];

            if(p<1||p>n){
                valid = false;
                break;
            }

            int val = (int)p;
            if(used[val]){
                valid = false;
                break;
            }
            used[val] = true;
            ans[i] = val;

        }

        if(valid){
            for(int i = 1; i<=n; i++){
                cout<<ans[i]<<" ";
            }
            cout<<"\n";
            return;
        }
    }

    cout<< -1<< "\n";


  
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
