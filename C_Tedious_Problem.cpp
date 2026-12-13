#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,x;cin>>n>>x;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    string s;
    int prev=1e18;
    for(int i=n-1;i>=0;i--)
    {
       if(a[i]>prev){
        cout<<-1;return;
       }
       else if(a[i]==prev) {s.push_back('-');prev=a[i];}
       else {
            if(((a[i]*x)>prev) && ((a[i]+x)>prev) ){
                s.push_back('-');
                prev=a[i];
            }
            else{
                int tp=prev;
                if( ((a[i]*x)<=tp) ){
                s.push_back('*');
                prev=a[i]*x;
               }
               else if((a[i]+x)<=tp){
                s.push_back('+');
                prev=a[i]+x;
               }


               if( ((a[i]+x)<=tp) && ((a[i]+x)>=(a[i]*x))){
                s.pop_back();
                s.push_back('+');
                prev=a[i]+x;
               }
               if( ((a[i]*x)<=tp) && ((a[i]+x)<=(a[i]*x))){
                s.pop_back();
                s.push_back('*');
                prev=a[i]*x;
               }
            }
            
       }
    }
    reverse(s.begin(),s.end());
    cout<<s;
}
signed main()
{
   ios_base::sync_with_stdio(0); 
   cin.tie(0); cout.tie(0);
   int t;cin>>t;while(t--)
   {solve();if(t>0)cout<<"\n";}
    return 0;
}