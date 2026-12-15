#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
     int n;cin>>n;
     int ans;
        if(n==1){
         ans=1;
        }else if(n%4==0){
          ans=1;
        } else if(n%4==1) {
           ans=2;
        } else if (n%4==2) {
            ans=2;
        } else {        
        ans=0;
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