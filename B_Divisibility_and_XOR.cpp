#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    if(k>n+1) { cout<<"NO\n";return ;}
    else{
        cout<<"YES\n";
        cout<<n+1<<"\n";
        cout<<1<<" ";
        int v=3;
        for(int i=0;i<n;i++) {
            cout<<v<<" ";
            v*=2;
        } 
        cout<<"\n";
    }
}
signed main()
{
   ios_base::sync_with_stdio(0); 
   cin.tie(0); cout.tie(0);
   int t;cin>>t;while(t--)
   {solve();}


    return 0;
}