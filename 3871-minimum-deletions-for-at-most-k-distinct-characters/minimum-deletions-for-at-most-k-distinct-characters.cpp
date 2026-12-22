class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        sort(freq, freq + 26);

        int distinct = 0;

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                distinct++;
            }
        }

        int deletions = 0;

        for(int i = 0; i < 26 && distinct > k; i++) {
            if(freq[i] > 0) {
                deletions += freq[i];
                distinct--;
            }
        }

        return deletions;
    }
};