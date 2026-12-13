class Solution {
public:

    // bool isPrime(int len){
    //     if ( len < 2 ) return false;
    //     for(int i = 2; i * i <= len; i++){
    //         if( len % i == 0 ) return false;
    //     }
    //     return true;
    // }
    
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        if ( n % 2 == 0) return n/2;
        else return n/2 + 1;

        // if ( n < 2) return 0;
        
        // vector<int> dp(n, 1);
        
        // int maxLen = 1;
        // // check len and send to isPrime , is yes then max len
        // for(int i = 0; i<n; i++){
        // int len = 0; 
        //     for(int j = i + 1; j<n; j++){
        //         len = j - i;
        //         if( isPrime(len) ){
        //             dp[j] = max(dp[j], dp[i] + 1);
        //             maxLen = max(maxLen, dp[j]);
        //         }
        //     }
        // }

        // return maxLen;
        
    }
};