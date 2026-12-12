class Solution {
public:
    
    long long maxProduct(vector<int>& nums) {
        //int mini = INT_MAX;
        int n = nums.size();

        long long maxi = 0;
        long long secMaxi = 0;

        for(long long i =0; i<n; i++){
            long long val = abs( (long long) nums[i] );

            if( val > maxi){
                secMaxi = maxi;
                maxi = val;
            }
            else if( val > secMaxi)
                secMaxi = val; 
        }

        long long ans = maxi*secMaxi * 1e5;

        return ans;
        
    }
};