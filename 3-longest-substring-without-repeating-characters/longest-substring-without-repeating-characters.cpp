class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int h = 0;
        int k = 0;

        unordered_map<int, int> a;

        int res = 0;

        for(h = 0; h < s.size(); h++)
        {
            a[s[h]]++;

            k = h - l + 1;
            while(a[s[h]] > 1)
            {
                a[s[l]]--;

                if(a[s[l]] == 0)
                {
                    a.erase(s[l]);
                }

                l++;

                k = h - l + 1;
            }

            k = h - l + 1;
            res = max(res, k);
        }

        return res;
    }
};