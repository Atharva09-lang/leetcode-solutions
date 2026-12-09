class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        int n = pairs.size();
        sort(pairs.begin(), pairs.end());
        vector<vector<int>> dp(n+1, vector<int>(n+1, -1));

        return func(pairs, 0,-1,dp);
    }

    int func(vector<vector<int>>& pairs, int i, int j, vector<vector<int>>& dp){
        int n = pairs.size();

        if(i == n) return 0;

        if(dp[i][j+1] != -1) return dp[i][j+1];

        int nt = func(pairs, i+1,j,dp);

        int take = 0;
        
        if(j == -1 || pairs[i][0] > pairs[j][1]){
            take = 1+func(pairs,i+1,i,dp);
        }

        return dp[i][j+1] = max(take,nt);
    }
};