
//TLE error
//  #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         long  n;
//         cin>>n;
//         vector<long> arr(n);
//         for (long  i = 0; i < n; i++)
//         {
//             cin>>arr[i];
//             /* code */
//         }
//         long long  sum =0;
//         for (int i = 0; i < n; i++)
//         {
//             sum = sum+arr[i];
//             /* code */
//         }
//         bool found = false;
//         long i =1;
//         while(i*i <=sum){
//             if(i*i == sum ){
//                 found =true;
//                 break;
//             }
//             i++;
//         }
//         if(found == true){
//             cout<<"YES"<<endl;
//         }
//         else{
//             cout<<"NO"<<endl;
//         }
        
        
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        long long  sum =0;
        vector<int>arr(n);
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            sum = sum+arr[i];
            /* code */
        }
        long long x = sqrtl(sum);

        if(x * x == sum){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        
        /* code */
    }
    
    return 0;
}