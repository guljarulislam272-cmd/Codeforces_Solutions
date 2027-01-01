#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
       long long a,b,c;
       cin>>a>>b>>c;
       long long maxv=max({a,b,c});
       a=(max(b,c)-a)+1;
       b=(max(a,c)-b)+1;
       c=(max(a,b)-c)+1;
       cout<<a<<" "<<b<<" "<<c<<endl;
    }
    
}
