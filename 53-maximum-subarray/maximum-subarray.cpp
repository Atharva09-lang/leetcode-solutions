class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // int a=INT_MIN;
        // int s=0;
        // for(int i:nums)
        // {
        //     s=s+i;
        //     a=max(s,a);
        //     if(s<0)
        //     {
        //         s=0;
        //     }
        // }
        // return a;

        int n = nums.size();

        vector<int> dp(n, -1);
        int ans = INT_MIN;
        
        for(int i = 0;i<n ; i++){
            ans = max(ans, func(nums,i,dp));
        }
        return ans;
    }

    int func(vector<int>& nums, int i, vector<int>& dp){
        int n = nums.size();
        
        if(i == n) return 0;
        
        if(dp[i] != -1) return dp[i];

        int take = nums[i]+max(0,func(nums,i+1,dp));

        return dp[i] = take;
    }
};