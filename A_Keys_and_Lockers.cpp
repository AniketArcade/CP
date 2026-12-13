#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    int ans=1e9;
    for(int i=0;i<n;i++) {
        if((a[i]%3)!=2){
            ans=min(ans,a[i]);
        }
    }
    if ( ans==1e9) cout<<-1;
    else cout<<ans;
    
}
signed main()
{
   ios_base::sync_with_stdio(0); 
   cin.tie(0); cout.tie(0);
   int t;cin>>t;while(t--)
   {solve();if(t>0)cout<<"\n";}


    return 0;
}