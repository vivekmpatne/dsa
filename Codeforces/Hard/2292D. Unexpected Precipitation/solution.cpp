#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;

void solve() {
    ll n; cin>>n;
    vector<ll> a(n+1, 0);
    vector<ll> b(n+1, 0);

    for(ll i = 1; i <=n; i++){
        cin>>a[i];
    }
    for(ll i=1; i<=n; i++){
        cin>>b[i];
    }
    vector<pair<ll, ll>> dp1(n+1, {0, 0});
    vector<pair<ll, ll>> dp2(n+1, {0, 0});
    if( a[n] >= b[n]){
        dp1[n].first = a[n];
        dp1[n].second = b[n];
        dp2[n].first = b[n];
        dp2[n].second = a[n];
    }
    else{
        dp1[n].first = 0;
        dp1[n].second = 0;
        dp2[n].first = 0;
        dp2[n].second = 0;
    }

    for( ll i = n - 1; i >= 1; i--){
        ll sunny1 = a[i] + dp1[i+1].first;
        ll aubrey1 = b[i] + dp1[i+1].second;

        ll sunny2 = 0 + dp2[i+1].first;
        ll aubrey2 = 0 + dp2[i+1].second;

        ll d1 = sunny1 - aubrey1;
        ll d2 = sunny2 - aubrey2;

        if( d1 >= d2){
            dp1[i].first = sunny1;
            dp1[i].second = aubrey1;
        }
        else{
            dp1[i].first = sunny2;
            dp1[i].second = aubrey2;
        }

        sunny1 = b[i] + dp2[i+1].first;
        aubrey1 = a[i] + dp2[i+1].second;

        sunny2 = 0 + dp1[i+1].first;
        aubrey2 = 0 + dp1[i+1].second;

        d1 = aubrey1 - sunny1;
        d2 = aubrey2 - sunny2;

        if( d1 >= d2){
            dp2[i].first = sunny1;
            dp2[i].second = aubrey1;
        }
        else{
            dp2[i].first = sunny2;
            dp2[i].second = aubrey2;
        }
    }

    if(dp1[1].first > dp1[1].second)
        cout<<"Sunny";
    else if( dp1[1].first < dp1[1].second )
        cout<<"Aubrey";
    else 
        cout<<"Draw";
    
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
