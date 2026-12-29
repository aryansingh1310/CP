#include<bits/stdc++.h>
using namespace std;

int main(){

    int p=1;
    int q=1;
    char r='P';
    string s;
    cin>>s;
    for(auto l:s){
        if(l==r){
            p+=1;
        }
        else{
            if (p>q){
                q=p;
            }
            p=1;
        }
        r=l;
    }
    if(p>q){
        q=p;
    }
    cout<<q;

    return 0;
}


//ALTER

#include <bits/stdc++.h>
using namespace std;

int main1() {
    string s;
    cin >> s;

    int curr = 1, best = 1;
    for (size_t i = 1; i < s.size(); i++) {
        if (s[i] == s[i - 1]) {
            curr++;
        } else {
            best = max(best, curr);
            curr = 1;
        }
    }
    best = max(best, curr);
    cout << best << "\n";
    return 0;
}