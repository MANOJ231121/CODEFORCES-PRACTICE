// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         if(n==1){
//             cout<<
//         }
//         while(n--){
//             int a,b;
//             vector<int> arr;
//             cin>>a>>b;
//             for(int i =0;i<n;i++){
//                 if(a<10){
//                     arr.push_back(b);
//                 }
//                 else{
//                     continue;
//                 }
//             }
//             int maxi = max(arr.begin(),arr.end());
            
            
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
        unordered_map<int,pair<int,int>> mpp;
        for (int i = 0; i < n; i++)
        {
            int a,b;
            cin>>a>>b;
            mpp[i] ={a,b};
            /* code */
        }
        int ans =0;
        int maxim = INT_MIN;
        for(auto& x : mpp){
            if(x.second.first <=10 ){
                // update = x.second.
                if(x.second.second>maxim){
                maxim = x.second.second;
                ans = x.first;
            }
            
        }
    }
        cout<<ans+1<<endl;
        
} 
        /* code */
    
    return 0;
}