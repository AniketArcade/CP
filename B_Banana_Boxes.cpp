#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n; cin>>n;
    vector<int> a(n);
    priority_queue<pair<int,int>> pq;
    for(int i=0;i<n;i++){
        cin>>a[i];
        pq.push({a[i],i+1});
    }
    int i=1;
    int ans=0;
    while(!pq.empty()){
        int j=pq.top().second;pq.pop();
        ans += abs(i-j);
        i=j;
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