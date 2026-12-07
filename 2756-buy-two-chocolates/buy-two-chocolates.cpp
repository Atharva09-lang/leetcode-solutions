class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int n = prices.size();
        sort(prices.begin(), prices.end());
        int i = 0;
        int s = 0;
        int r = money;
        int count = 0;
        while(i<n){
           s =  prices[i];
           int remaining  = r - s; 
           if(remaining >= 0){
             count++;
             r = remaining; 
           }
           if(count == 2) {
            return r;
           } 
           i++;
        }
        return money;
    }
};