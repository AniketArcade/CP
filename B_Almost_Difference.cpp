#include <bits/stdc++.h>
using namespace std;

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define int long long
void print128(__int128 x){
    if(x==0) { cout<<0;return;}
    if(x<0) { cout<<'-';x =-x;}
    string s;
    while(x>0){
        s += char('0'+(int)(x%10) );
        x /= 10;
    }
    reverse(s.begin(),s.end());
    cout<<s;
}
typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update> pbds; // find_by_order, order_of_key
void solve()
{
    int n;cin>>n;
    vector<int> a(n+1);
    for(int i=0;i<n;i++) cin>>a[i];
    pbds sl,sr;
    __int128 ans=0;
    for(int i=0;i<n;i++) sr.insert(a[i]);
    for(int i=0;i<n;i++){
        // sr.erase(sr.find(a[i]));
        sr.erase(sr.find_by_order(sr.order_of_key(a[i])));
      
        int cnt1=0;
        cnt1 += (sl.order_of_key(a[i]-1));
        cnt1 += (sl.size()-sl.order_of_key(a[i]+2));

        ans += (__int128)(cnt1*a[i]);
        int cnt2=0;
        cnt2 += (sr.order_of_key(a[i]-1));
        cnt2 += (sr.size()-sr.order_of_key(a[i]+2));

        ans -=(__int128)(cnt2*a[i]);

        sl.insert(a[i]);
    }
    print128(ans);
  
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