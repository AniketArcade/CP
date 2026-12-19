#include <bits/stdc++.h>
using namespace std;

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define int long long

typedef tree<pair<int,int>, null_type, less<pair<int,int>>, rb_tree_tag, tree_order_statistics_node_update> pbds; // find_by_order, order_of_key
void solve()
{
    int n;cin>>n;
    vector<pair<int,int>> a(n);
    for(auto &v:a){
        cin>>v.first;
    }
    for(auto &v:a){
        cin>>v.second;
    }

    sort(a.begin(),a.end());
    int ans=0;
    pbds s;
    for(int i=0;i<n;i++) s.insert({a[i].second,i});
    for(int i=0;i<n;i++){
        s.erase({a[i].second,i});
        int cnt=(s.size()-s.order_of_key({a[i].second,-1}));
        ans -= (cnt*a[i].first);
    }
    for(int i=0;i<n;i++) s.insert({a[i].second,i});
    for(int i=n-1;i>=0;i--){
        s.erase({a[i].second,i});
        int cnt=(s.order_of_key({a[i].second+1,-1}));
        ans += (cnt*a[i].first);
    }
    cout<<ans;

}
signed main()
{
   ios_base::sync_with_stdio(0); 
   cin.tie(0); cout.tie(0);
   // int t;cin>>t;while(t--)
   // {solve();if(t>0)cout<<"\n";}
   solve();
    return 0;
}