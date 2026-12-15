#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
   int n;cin>>n;
   string s;cin>>s;
    vector<int> arr(30,0);
  
   int ans=0;
    for(int i=1;i<=n;i++){
      if(s[i]==s[i-1]&&(i==1||s[i-2]!=s[i-1]))
           { ans++;}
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