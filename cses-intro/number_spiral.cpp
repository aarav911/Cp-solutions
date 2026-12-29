#include <bits/stdc++.h>
#include <math.h>
#include <algorithm>
 
using namespace std;
 
int main(){
    long long n;
    cin>>n;
    for (int i = 0; i< n; i ++){
        long long r, c;
        cin>>r;cin>>c;
 
        long long max = std::max(r,c);
        if(max%2!=0){
            if(max > c){
                cout<< (max*max - (2*max -1 -c))<<endl;
            }else{
                cout<< (max*max - r +1)<<endl;
            }
        }else{
            if(max>r){
                cout<< (max*max - (2*max -1 -r))<<endl;
            }else{
                cout<< (max*max -c +1)<<endl;
            }
        }
    }
}
