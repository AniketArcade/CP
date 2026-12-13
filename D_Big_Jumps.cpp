#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;cin>>n;
    string s;cin>>s;
    int ltype=0;
    int pi=0;
    int ans=0;
    for(int i=0;i<n;i++){
        int type=((s[i]=='L' || s[i]=='R') ? 1 : 2);
        if(type!=ltype){
            ltype=type;
            pi=i;
        }
        else if(s[i]!=s[i-1]){
            ans += (i-pi);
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