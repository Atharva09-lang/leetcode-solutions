class Solution {
public:
    int longestStrChain(vector<string>& words) {
        int n= words.size();

        sort(words.begin(), words.end(),[](string a, string b){
            return a.size()>b.size();
        });
        
        vector<int> dp(n,1);
        int m = 0;

        for(int i = 0;i<n;i++){
            for(int j = 0;j<i;j++){
                if(isFunc(words[i], words[j])){
                    dp[i] = max(dp[i], 1+dp[j]);
                }
            }
            m = max(m,dp[i]);
        }
        return m;
    }

    bool isFunc(string a, string b){
        if(b.size() != a.size()+1) return false;
        int i = 0,j = 0;
        while(i<a.size() && j<b.size()){
            if(a[i] == b[j]){
                i++;
            }
            j++;
        }
        return i == a.size();
    }
};