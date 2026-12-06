#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve() {
    ll n; cin>>n;
    vector<ll> arr(n+1, 0);
    vector<ll> suffix(n+2, 0);
    for(ll i=1; i<=n; i++) cin>>arr[i];
    for(ll i=n; i>=1; i--) suffix[i] = arr[i] + suffix[i+1];
    
    ll sum = suffix[1];
    ll TotSum = sum;
    ll ans = 0;

    map<ll, ll> mp;
    mp[suffix[n]]++;

    for(ll i=n-2; i>=1; i--){
        ll c = sum - suffix[i+1];
        if(c != 0){

            if( c != -1) {
                if( (TotSum-c)%(c+1) == 0 ){
                    ll b = (TotSum-c)/(c+1);
                    
                    if (b != 0) ans += mp[b];
                }
            }

            else{
                if( TotSum == -1){
                    ll leftOver = n - i;
                    leftOver += -1;
                    ans += (leftOver - mp[0]);
                }

            }

        }

        mp[suffix[i+1]]++;

    }
    ll c1 = 0, c2 = 0, c3 = 0;

    mp.clear();
    mp[suffix[n]]++;
    for(ll i = n-2; i>= 1; i--){

        ll left = sum - suffix[i+1];
        if(left == 0 && suffix[i+1] == 0) c1 += (mp[0]);

        if(left != 0 && suffix[i+1] == 0) c2 += (mp[0]);

        if(left == 0 && suffix[i+1] != 0) {
            ll g = suffix[i+1];
            c3 += (mp[g]);
        }

        mp[suffix[i+1]]++;

    }
    cout<<c1 + c2 + c3 + ans;
    cout<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
