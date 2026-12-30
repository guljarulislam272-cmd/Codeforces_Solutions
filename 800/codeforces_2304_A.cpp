#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int maxv=v[0];

        for(int i=1;i<n;i++){
if(maxv<v[i]){
    maxv=v[i];
  
}
        }
        if(v[0]==maxv||v[n-1]==maxv){
cout<<maxv-1<<endl;
        }
        else{
            cout<<maxv-2<<endl;
        }
        
    }
}