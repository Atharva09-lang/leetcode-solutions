// class Solution {
// public:
//     int arrayPairSum(vector<int>& nums) {
//         sort(nums.begin(), nums.end());

//         int n = nums.size();
//         int m = 0;
//         int z = 0;
//         int i = 0;
//         int j = n - 1;
//         int g = 0;
//         int maxi = INT_MIN;

//         while(i < n) {
//             m = min(nums[i], nums[i+1]);
//             g += m;
//             i += 2;
//         }

//         maxi = max(maxi, g);
//         return maxi;
//     }
// };


class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int s = 0;

        for(int i = 0; i < nums.size(); i += 2) {
            s += nums[i];
        }

        return s;
    }
};