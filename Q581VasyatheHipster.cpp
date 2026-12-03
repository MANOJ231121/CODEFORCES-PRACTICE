#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int ans=0;
    int remaining = abs(a-b);
    while(a>0 && b>0){
        ans = ans+1;
        a--;
        b--;
    }
    remaining = remaining/2;

    cout<<ans<<" "<<remaining<<endl;
    return 0;
}