#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int x,k; cin>>x>>k ;
    int a1=k/2,a2=k-(k/2);
    int min=(2*a1+(1*a2));
    int max=(3*a2+(2*a1));    
    if((x>=min) && (x<=max)) cout<<"YES";
    else cout<<"NO";
}
signed main()
{
   ios_base::sync_with_stdio(0); 
   cin.tie(0); cout.tie(0);
   int t;cin>>t;while(t--)
   {solve();if(t>0)cout<<"\n";}


    return 0;
}