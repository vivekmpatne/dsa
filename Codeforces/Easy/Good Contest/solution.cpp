#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; 
    int a1, a2, a3;
    cin>>n;
    cin>>a1>>a2>>a3;

    int mini = 0;
    int ans;

    if( a1 <= a2 && a1 <= a3 ) {
        mini = a1;
    } else if ( a2 <= a1 && a2 <= a3 ){
        mini = a2;
    } else{
        mini = a3;
    }

    ans = n - mini;
    

    cout<<ans<<"\n";

    // by observing the o/p need to return the minium of a1, a2, a3 - n ( number of candidates)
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
