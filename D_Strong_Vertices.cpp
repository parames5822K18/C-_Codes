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
void solve(){
    ll n;
    cin>>n;
    vll a(n),b(n);
    FORll(i,0,n)cin>>a[i];
    FORll(i,0,n)cin>>b[i];
    vector <pll> diff(n);
    FORll(i,0,n){
        diff[i].first=a[i]-b[i];
        //cout<<diff[i]<<' ';
        diff[i].second=i+1;
    }
    sort(all(diff));
    reverse(all(diff));
    ll st=diff[0].first;
    vll ans1;
    FORll(i,0,n){
        if(diff[i].first==st){
            ans1.pb(diff[i].second);
        }
        else break;
    }
    cout<<ans1.size()<<nl;
    sort(all(ans1));
    for(auto x:ans1)cout<<x<<' ';
    cout<<nl;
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