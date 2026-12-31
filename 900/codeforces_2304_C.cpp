#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,s;
        cin>>n>>s;
        
        if(n==1){
            cout<<s<<endl;
            continue;
        }
        int sum=0;
        for(int i=1;i<=n;i++){
sum+=i;
        }
        int s_min=(n*(n+1))/2;
        if(s_min<s){
            cout<<-1<<endl;
            continue;
        }
vector<int>a(n);
int remaining=s-sum;
int quotient=remaining/n;
int remainder=remaining%n;
for(int i=1;i<n;i++){
    a[i]=i+quotient;
}
for(int i=n-remainder;i<=n;i++){
a[i]+=1;
}
for(int i=0;i<a.size();i++){
    cout<<a[i]<<" ";
}
cout<<endl;
        
    }
}