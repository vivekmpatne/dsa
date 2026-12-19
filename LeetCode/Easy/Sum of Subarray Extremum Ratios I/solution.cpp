class Solution {
public:

    int maxiVal(int l, int r, vector<int> nums){
        int ans = INT_MIN;
        for(int i=l; i<= r; i++ ){
            if(ans <= nums[i]){
                ans = nums[i];
            }
        }
        return ans;
    }

    int miniVal(int l, int r, vector<int>& nums){
        int ans = INT_MAX;
        for(int i=l; i<= r; i++ ){
            if(ans >= nums[i]){
                ans = nums[i];
            }
        }
        return ans;
    }
    
    double extremumRatioSum(vector<int>& nums) {

        int n = nums.size();

        double maxi = 0.0;
        double mini = 0.0;

        double ans = 0.0;
        double ratio = 0.0;
        
        for(int i = 0; i < n; i++){
            
            for(int j = i; j<n; j++){
    
                maxi = maxiVal(i, j, nums);
                mini = miniVal(i, j, nums);
                
                ratio = double(maxi / mini);
                ans += ratio;    
            }
        }

        return ans;
    }
};