#include <bits/stdc++.h>
using namespace std;
#define int long long
int a,x,k;
int check(int r){
      return 1;
}
void solve()
{
    cin>>a>>x>>k;
    int lo=0,hi=1e9;
    int r=0;
    while(lo<=hi){
        int mid=lo +(hi-lo)/2;

        if(check(mid)){
            lo=mid+1;
            r=mid;
        }
        else{
            hi=mid-1;
        }
    }
    cout<<a+r*x;

}
signed main()
{
   ios_base::sync_with_stdio(0); 
   cin.tie(0); cout.tie(0);
   int t;cin>>t;while(t--)
   {solve();if(t>0)cout<<"\n";}
    return 0;
}