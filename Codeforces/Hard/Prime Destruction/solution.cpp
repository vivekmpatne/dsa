#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;
const ll N = 2e5+5;
vector<ll> spf(N+1);
vector<ll> g[N];

void sieve(){
    for(ll i=1; i<=N; i++){
        spf[i] = i;
    }
    for(ll i = 2; i*i <= N; i++){
        if(spf[i] == i){ // i is prime
            for(ll j = i * i; j <= N; j += i){
                if(spf[j] == j) 
                    spf[j] = i;
            }
        }
    }
}

vector<ll> getPrimeFactors(ll n){
    vector<ll> factors;
    while ( n > 1){
        ll p = spf[n];
        factors.push_back(p);
        while( n % p == 0) 
            n /= p;
    }
    return factors;
}

void solve() {
    ll n, k;
    cin>>n>>k;
    vector<ll> arr(n+1, 0);
    for(ll i =1; i<=n; i++){
        cin>>arr[i];
    }    

    vector<ll> ans(n+1, 1e18);
    for(ll i=1; i<=n; i++){
        if( i <= k) ans[i] = 0;
        else{
            vector<ll> p = g[i];
            ll mini = 1e18;
            for(ll j=0; j<p.size(); j++){
                ll divisor = p[j];
                ll G = 1 + divisor * ans [ i / divisor ];

                mini = min(mini, G);
            }
            ans[i] = mini;
        }
    }
    ll sum = 0;
    for(ll i=1; i<=n; i++){
        sum += ans[arr[i]];
    }
    cout<<sum << "\n";

}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve();
    for(ll i=2; i<=2e5+1; i++){
        g[i] = getPrimeFactors(i);
    }

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
