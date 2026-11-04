/*
   ███████████████████████████████████████████████
   ██                                           ██
   ██                Rx_PARAM                   ██
   ██                                           ██
   ███████████████████████████████████████████████
 */
#include<bits/stdc++.h>
#define all(x) x.begin(),x.end()
#define FOR(i,a,b) for(int i=a;i<b;i++)
#define FORll(i,a,b) for(long long i=a;i<b;i++)
#define FOR1(i,a,b) for(int i=a;i>=b;i--)
#define FORLL1(i,a,b) for(long long i=a;i>=b;i--)
#define pb push_back
#define nl '\n'
#define MOD 998244353
#define  YES cout<<"YES\n";
#define NO cout<<"NO\n";
#define ANS cout<<ans<<'\n';
#define revsort(a) sort(all(a),greater <int> ());
#define fast ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll =long long;
using vll=vector <long long>;
using vi=vector <int>;
using pi=pair <int,int>;
using pll=pair<ll,ll>;
ll fac(ll n){
    if(n==0)return 1LL;
    return (n*fac(n-1))%MOD;
}
void solve(){
    string s;
    cin>>s;
    ll cnt=0;
    ll b=1LL;
    for(ll i=0;i<s.length();i++){
        ll c=0;
        ll j;
        for(j=i;j<s.length();j++){
            if(s[j]!=s[i])break;
            else c++;
        }
        if(c==1){
            i=j-1;
            continue;
        }
        else{
            cnt+=(c-1);
            b=(b*c)%MOD;
            i=j-1;
        }
    }

    b=(b*fac(cnt))%MOD;
    cout<<cnt<<' '<<b<<nl;
}
int main(){
	fast
    int t=1;
    cin>>t;
    while(t--){
    	solve();
    }
return 0;
}