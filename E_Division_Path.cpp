#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;cin>>n;
    map<pair<int,int>,int> mp;
    int mx=0,my=0;
    for(int i=0;i<n;i++){
        int x,y;cin>>x>>y;
        mp[{x,y}]++;
        mx=max(x,mx);
        my=max(y,my);
    }
    int dp[mx+1][my+1];
     int ans=0;
     for(int i=0;i<=mx;i++)
     {
        for(int j=0;j<=my;j++)
        {
            int cnt=0;
            if(i>0) cnt=max(cnt, dp[i-1][j]);
            if(j>0) cnt=max(cnt,dp[i][j-1]);
            dp[i][j]=mp[{i,j}]+cnt;
            ans=max(ans,dp[i][j]);

        }
     }
     cout<<ans;
     


}
signed main()
{
   ios_base::sync_with_stdio(0); 
   cin.tie(0); cout.tie(0);
   int t;cin>>t;while(t--)
   {solve();if(t>0)cout<<"\n";}


    return 0;
}