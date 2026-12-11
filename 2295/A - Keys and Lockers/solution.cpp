#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        int ans=-1;
        sort(v.begin(),v.end());
        for(int i=0;i<n;i++)
        {
            if(v[i]!=2 && v[i]!=5 && v[i]!=8 &&v[i]!=11 && v[i]!=14)
            {
                ans=v[i];
                break;
            }
        }
     cout<<ans<<endl;
    }
}