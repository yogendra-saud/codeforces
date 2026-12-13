#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
   int cnt=0;
   int sum=0;
   int available=240-k;
   for(int i=1;i<=n;i++)
   {
    sum+=5*i;
    if(sum<=available)
    {
        cnt++;
    }
    else
    {
        break;
    }
 
   }
   cout<<cnt;
 
}