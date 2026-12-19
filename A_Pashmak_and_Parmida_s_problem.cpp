#include <bits/stdc++.h>
using namespace std;

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define int long long

typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update> pbds; // find_by_order, order_of_key
void solve()
{
    int n ;cin>>n;
    vector<int> a(n+1);
    map<int,int> mp1;
    vector<int > f1(n+2);
    vector<int > f2(n+2);
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        mp1[a[i]]++;
        f1[i]=mp1[a[i]];
    }
    map<int,int> mp2;
     for(int i=n;i>=1;i--){
        mp2[a[i]]++;;
        f2[i]=mp2[a[i]];
     }
     pbds s;
     int ans=0;
     for(int i=1;i<=n;i++){
        ans += (s.size()-s.order_of_key(f2[i]+1));
        s.insert(f1[i]);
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