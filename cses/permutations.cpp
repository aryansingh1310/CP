//642531

//312
//3142
//53142
//13524
//14253
#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    int a=2;
    int b=2;
    //int sum = n*(n+1)/2;
    cin>>n;
    if (n==1){
        cout<<1;
        return 0;
    }
    if(n<4){
        cout << "NO SOLUTION";
        return 0;
    }
    for(int i=1;i<=n;i++){
        cout<<a<< ' ';
        a=a+2;
        if (a>n){
            a=1;
        }
    }
    return 0;
}