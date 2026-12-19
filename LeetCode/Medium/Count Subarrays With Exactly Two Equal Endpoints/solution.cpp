class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;

        int cnt = 0;

        for(int j = 0; j<n; j++){
            int num = nums[j];
            if(  mp.find(num) != mp.end()  ){
                cnt++;
            }
            mp[num] = j;
            
        }

        return cnt;
    }
};