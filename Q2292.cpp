#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int l, a, b;
        cin >> l >> a >> b;
        vector<int> arr1;
        int n = 1;
        while (true)
        {
            int x = (n * a) % l;
            if (find(arr1.begin(), arr1.end(), x) != arr1.end()){
                break;
            }
            arr1.push_back(x);
            n = n + 1;
        }
        int m = 1;
        vector<int> arr2;
        while (true)
        {
            int y = (m * b) % l;
             if (find(arr2.begin(), arr2.end(), y) != arr2.end()){
                break;
            }
            arr2.push_back(y);
            m = m + 1;
        }
        unordered_set<int> st;
        for (int x : arr1)
        {
            st.insert(x);
        }
        int ans = 0;

        for (int x : arr2)
        {
            if (st.count(x))
            {
                ans++;
                st.erase(x);
            }
        }

        cout << ans<<endl;
    }
    return 0;
}

