#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int ans;
        if (n <= 2)
        {
            cout << 1 << endl;
        }
        else
        {
            ans = (n - 2+k-1) / k+1 ;
            cout << ans << endl;
        }
    }

    return 0;
}