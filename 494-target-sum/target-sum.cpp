class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();

        vector<unordered_map<int, int>> dp(n);

        return func(nums, target,0,0, dp);
    }

    int func(vector<int>& nums, int target, int i, int s, vector<unordered_map<int, int>>& dp){
        int n = nums.size();

        if(i == n){
            return s == target;
        }
        
        if(dp[i].count(s)){
            return dp[i][s]; 
        }

        int a = func(nums,target,i+1, s+nums[i],dp);
        int b = func(nums,target,i+1, s-nums[i], dp);
         
         return dp[i][s] = a + b;
    }
};