typedef long long int ll;
class Solution {
public:
    long long maxDifference(vector<int>& arr) {
        ll n = arr.size();
        vector<ll> dp1a(n+1, 0); // alice's score when alice starts at i 
        vector<ll> dp1b(n+1, 0); // bob's -------------alice-------- at i
        vector<ll> dp2a(n+1, 0); // alice's score when bob starts at i
        vector<ll> dp2b(n+1, 0); // bob's -------------bob-------- at i

        // base case at idx n - 1
        dp2b[n-1] = arr[n-1];
        dp2a[n-1] = 0;
        dp1a[n-1] = arr[n-1];
        dp1b[n-1] = 0;

        ll sum = arr[n-1];
        for(ll i = n - 2; i>=0; i--){
            sum += arr[i];
            ll ans1 = 0;
            ll ans2 = 0;

            ll op1 = arr[i];
            ll op2 = arr[i] + arr[i+1];

            // op1 alice takes 1 element 
            if(op1 % 3 == 0)
                ans1 = op1 + dp2a[i+1]; // div by 3 -> bob turn next
            else 
                ans1 = op1 + dp1a[i+1]; // not div -> alice plays again

            // op2 : alice takes 2 elements
            if( op2 % 3 == 0)
                ans2 = op2 + dp2a[i+2]; // div by 3 -> bob's turn next 
            else 
                ans2 = op2 + dp1a[i+2]; // not div -> alice plays again
            
            dp1a[i] = max(ans1, ans2);
            dp1b[i] = sum - dp1a[i];

            // if bob play's 1st 
            ll b_ans1 = 0;
            ll b_ans2 = 0;

            // op1 : bob takes 1 elem
            if(op1 % 3 == 0)    
                b_ans1 = op1 + dp1b[i+1]; // div by 3 -> alices turn next
            else
                b_ans1 = op1 + dp2b[i+1]; // not div -> bob plays again
            
            // op2 : bob takes 2 elem
            if( op2 % 3 == 0)
                b_ans2 = op2 + dp1b[i+2]; // div by 3  - > alice turn next
            else 
                b_ans2 = op2 + dp2b[i+2]; // not div -> bob plays again
            
            dp2b[i] = max(b_ans1, b_ans2);
            dp2a[i] = sum - dp2b[i];

        }
        // alice start at idx 0: return alice's score - Bob's score
        return dp1a[0] - dp1b[0];

    }
};