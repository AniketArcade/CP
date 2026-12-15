#include <bits/stdc++.h>
using namespace std;
#define int long long
set<int> primes;
void factorize(int n){
    for (int p=2;p*p<=n;p++){
            if(n%p==0){
                primes.insert(p);
                while(n%p==0)n/=p;
            }
        }
        if(n>1)primes.insert(n);
}
void solve()
{
    int a,b;
    cin>>a>>b;
      if(a==b){
        cout<<-1;
        return;
    }
    factorize(a);
    factorize(b);

    int ans = 1e18;

    for (int p : primes) {
        int x = 0, y = 0;
        int A = a, B = b;

        while (A % p == 0) A /= p, x++;
        while (B % p == 0) B /= p, y++;

        if(x!=y){
            int c = 1;
            for(int i=0;i<=min(x,y);i++)
            {    c*=p;}

            ans=min(ans,c);
        }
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