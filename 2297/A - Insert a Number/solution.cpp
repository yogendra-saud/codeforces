#include <bits/stdc++.h>
using namespace std;
 
void solve()
{
    int n, x;
    cin >> n >> x;
 
    vector<long long> a(n);
 
    for(int i = 0; i < n; i++)
        cin >> a[i];
 
    for(int i = 1; i <= n; i++)
    {
        vector<long long> mx(i);
        vector<long long> pref(i + 1, 0);
        vector<long long> suff(i + 1, 0);
 
        long long cur = 0;
 
        for(int j = 0; j < i; j++)
        {
            cur = max(cur, a[j]);
            mx[j] = cur;
            pref[j + 1] = pref[j] + mx[j];
        }
 
        for(int j = i - 1; j >= 0; j--)
        {
            suff[j] = suff[j + 1] + max((long long)x, mx[j]);
        }
 
        long long ans = 0;
 
        for(int k = 0; k <= i; k++)
        {
            long long left = pref[k];
            long long middle = x;
 
            if(k > 0)
                middle = max(middle, mx[k - 1]);
 
            long long right = suff[k];
 
            ans = max(ans, left + middle + right);
        }
 
        cout << ans << " ";
    }
 
    cout << '
';
}
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while(t--)
        solve();
 
    return 0;
}