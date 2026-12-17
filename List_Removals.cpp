#include <bits/stdc++.h>
using namespace std;
// #define int long long
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
typedef tree<pair<int,int>, null_type, less<pair<int,int>>, rb_tree_tag, tree_order_statistics_node_update> pbds; // find_by_order, order_of_key

void solve()
{
    int n;cin>>n;
    vector<int> x(n),p(n);
    pbds s;
    s.insert({0,0});
    for(int i=0;i<n;i++) {
        cin>>x[i];
        s.insert({i,x[i]});
    }
        for(int i=0;i<n;i++) cin>>p[i];

  
    vector<int> ans;

    for(auto v:p){
        auto it=s.find_by_order(v);
        auto [i,val]=*it;
        ans.push_back(val);
        s.erase(it);

    }
    for(auto v:ans) cout<<v<<" ";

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