#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;cin>>n;
    vector<int> a(n+1);
    vector<int> pref(n+2);
    pref[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pref[i]=a[i]+pref[i-1];
    }
    map<int,int> mp;
 

    int ans=0;

    for(int j=2;j<n;j++){

        mp[pref[j-1]]++;
        int x=pref[j];
        int y=pref[n]+1-pref[j];
        if(y==0){
            if(x==0)ans +=(j-1);
        }
        else if(x%y==0){
                ans += (mp[x/y]);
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