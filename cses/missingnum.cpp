#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n;
    cin>>n;

    long long summation=0;
    for(long long i=0;i<n-1;i++){
        long long x;
        cin>>x;
        summation += x;
    }
    long long missing = (n*(n+1)/2)-summation;
    cout << missing; 
    return 0;
}