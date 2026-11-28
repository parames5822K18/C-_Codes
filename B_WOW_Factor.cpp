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
    string s;
    cin>>s;
    ll n=s.size();
    ll ans=0;
    ll left_w=0;
    ll right_w=0;
    for(ll i=0;i+1<n;i++){
        if(s[i]=='v' && s[i+1]=='v')right_w++;
    }
    for(ll i=1;i<n;i++){
        if(s[i-1]=='v' && s[i]=='v'){
            right_w--;
            left_w++;
        }
        else if(s[i]=='o'){
            if(right_w>0 && left_w>0){
                ans+=((left_w)*(right_w));
            }
        }
    }
    ANS
    return ;
}
int main(){
	fast
    int t=1;
    //cin>>t;
    while(t--){
    	solve();
    }
return 0;
}