#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        int x=ceil((n-(n/2))-1);
        cout<<x<<endl;
    }
}