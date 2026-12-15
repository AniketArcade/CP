#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
     int n,x;
    cin>>n>>x;

    vector<int> a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    int mx=0;
    int sum=0;
    int bCost=x;

    for (int i=0;i<n;i++){
        mx=max(mx, a[i]);
        sum+=mx;
        bCost+=max(x, mx);
        int eCost=sum+max(x,mx);
        cout<<max(bCost,eCost)<<" ";
    }
    cout << "\n";
    
}
signed main()
{
   ios_base::sync_with_stdio(0); 
   cin.tie(0); cout.tie(0);
   int t;cin>>t;while(t--)
   {solve();}
    return 0;
}