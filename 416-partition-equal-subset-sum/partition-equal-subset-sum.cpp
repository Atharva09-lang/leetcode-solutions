class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int sum = 0;
        for(int i =0; i<n; i++){
            sum = sum + nums[i];
        }

        if(sum % 2 != 0) return 0;

        int target  = sum/2;
        
        vector<vector<int>> dp(n, vector<int>(target + 1, -1));
        return func(nums,0,target,dp);
    }

    bool func(vector<int>& nums, int i, int target, vector<vector<int>>& dp){
        int n = nums.size();
        if(target == 0) return true;
        if(i >= n || target < 0) return false;

        if(dp[i][target] != -1) return dp[i][target];

        bool take = func(nums,i+1, target-nums[i], dp);
        bool notTake = func(nums,i+1, target, dp);

        return dp[i][target] = take || notTake;
    }
};