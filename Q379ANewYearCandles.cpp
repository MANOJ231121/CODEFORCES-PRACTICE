// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int a, b;
//     cin>>a>>b;
//     int count =a;
//     while(a/b>=b){
//         int n = a/b;
//         count  = count +n;
//         a =a/b;
//     }
//     cout<<count<<endl;


    
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int newyear(int a,int n){
    // int count =a;
    // int left =a/n;
    if(a<n){
        return 0;
    }
    else{
        int newcandle =a/n;
        int remaining = a%n;
        return newcandle + newyear(remaining+newcandle,n);
        
    }
}
int main(){
    int a,b;
    cin>>a>>b;
  cout << a + newyear(a, b) << endl;
    
    return 0;
}