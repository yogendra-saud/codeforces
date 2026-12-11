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
        vector<pair<int,int>>v(n);
        for(int i=0;i<n;i++)
        {
            int x;
            cin>>x;
            v.push_back({x,i+1});
        }
        long long ans=0;
        int curr=1;
        sort(v.rbegin(),v.rend());
        for(int i=0;i<n;i++)
        { 
            int next=v[i].second;
            ans+=abs(curr-next);
            curr=next;
        }
     cout<<ans<<endl;
    }
}