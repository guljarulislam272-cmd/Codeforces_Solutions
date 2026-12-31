#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        string s;
        cin>>s;
        long long k=1;
        if(s[s.size()-1]=='L'){
    cout<<-1<<endl;
   continue;
}
        for(int i=s.size()-1;i>=0;i--){


    if(s[i]=='S'){
        k=2*k+1;
    }
    else if(s[i]=='L'){
        k=k+1;
    }

        }
cout<<k<<endl;

    }
}