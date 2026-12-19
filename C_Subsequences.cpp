#include <bits/stdc++.h>
using namespace std;

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define int long long

typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update> pbds; // find_by_order, order_of_key
int n,k;
int Nck(int N) {
    int r = k;
    int ans = 1;
    for (int i = 0; i < r; i++) {
        ans = ans * (N - i) / (i + 1);
    }
    return ans;
}
void solve()
{
 cin>>n>>k;
 pbds s;
 vector<int> a(n);
 for(int i=0;i<n;i++){ cin>>a[i];s.insert(a[i]);}
    int ans=0;
 for(int i=n-1;i>=0;i--)
 {
    s.erase(s.find_by_order(s.order_of_key(a[i])));
    int cnt=s.order_of_key(a[i]);
    if(cnt>=k)ans +=(Nck(cnt));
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