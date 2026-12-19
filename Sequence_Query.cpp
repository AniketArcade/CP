#include <bits/stdc++.h>
using namespace std;

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define int long long

typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update> pbds; // find_by_order, order_of_key
void solve()
{
    pbds s;
    int q;cin>>q;
    while(q--){
        int t;cin>>t;
        if(t==1){
            int x;cin>>x; s.insert(x); 
        }
        else {
            if(t==2){
                      int x,k;cin>>x>>k;
                      int cnt=s.order_of_key(x+1);

                      if(cnt<k) { cout<<-1<<"\n";}
                      else {
                        cout<<*s.find_by_order(cnt-k)<<"\n";
                      }
            }
            else{
                        int x,k;cin>>x>>k;
                        int cnt=s.order_of_key(x);
                        int n=s.size();
                        if((cnt+k-1)>=n){ cout<<-1<<"\n";}
                        else {
                            cout<<*s.find_by_order(cnt+k-1)<<"\n";
                        }
            }
        }
    }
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