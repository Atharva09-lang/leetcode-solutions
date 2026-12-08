class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n, vector(n+1, -1));

        return func(nums,0,-1, dp);
    }

    int func(vector<int>& nums, int i,int l, vector<vector<int>>& dp){
        int n= nums.size();

        if(i == n) return 0;

        if(dp[i][l+1] != -1){
            return dp[i][l+1];
        }

        int take = func(nums,i+1,l,dp);

        int nt = 0;

       if(l == -1 || nums[i] > nums[l]) {
            nt = 1 + func(nums,i+1,i,dp);
        }

        return dp[i][l+1] = max(take,nt);
    }
};