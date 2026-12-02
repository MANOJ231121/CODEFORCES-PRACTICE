#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long ans=0;
    long long place=1;
    while(n>0){
        int digit = n%10;
        // int old = digit ;
        int newn = 9- digit;
        int mini = min(digit,newn);
        if(n/10 ==0 && mini ==0){
            mini = digit;
        }
         ans =ans + mini*place;
        place=place*10;
        n=n/10;
}
cout<<ans<<endl;
    return 0;
}