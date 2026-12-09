class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        return func(s,0,n-1,dp);
    }

    int func(string& s, int i ,int j, vector<vector<int>>& dp){
        int n = s.size();

        if(i>j) return 0;

        if(i == j) return 1;

        if(dp[i][j]!= -1) return dp[i][j];

        if(s[i] == s[j]){
            return dp[i][j] = 2+func(s,i+1,j-1,dp);
        }

        int a = func(s,i+1,j,dp);
        int b = func(s,i,j-1,dp);

        return dp[i][j] = max(a,b);
    }
};