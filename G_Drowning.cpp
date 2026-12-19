#include <bits/stdc++.h>
using namespace std;

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define int long long

typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update> pbds; // find_by_order, order_of_key
void solve()
{
    int n;cin>>n;
    vector<int> a(n+1);
    vector<int> pref(n+2);
    pref[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pref[i]=pref[i-1]+(a[i]*pow(-1,i+1));
    }
    pbds s1,s2;
    s1.insert(0);
    int ans=0;
    for(int r=1;r<=n;r++)
    {
        if(r%2){
            ans +=(s1.order_of_key(pref[r]));
            s2.insert(pref[r]);

        }
        else{
            ans +=(s2.size()-s2.order_of_key(pref[r]+1));
            s1.insert(pref[r]);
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