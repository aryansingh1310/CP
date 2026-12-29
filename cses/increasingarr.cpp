#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<long long> l;
    long long n;
    cin>> n;
    long long min_moves=0;
    
    for(long long i=1;i<=n;i++){
        long long x;
        cin>>x;
        l.push_back(x);
    }
    for(long long i=0; i<=n-2; i++){
        if (l[i]>l[i+1]){
            min_moves+=l[i]-l[i+1];
            l[i+1]=l[i];
        }
    }
    cout<< min_moves;
    // for(auto j:l){
    //     cout<<j<<"-";
    // }
    return 0;
}
