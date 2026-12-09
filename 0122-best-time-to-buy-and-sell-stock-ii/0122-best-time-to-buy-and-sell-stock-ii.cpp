class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
         int n = prices.size();

        vector<int> next(2, 0), curr(2, 0);

        for(int i = n-1; i >= 0; i--) {

            
            curr[0] = max(next[0], -prices[i] + next[1]);

        
            curr[1] = max(next[1], prices[i] + next[0]);

            next = curr;
        }

        return next[0];
        


    }
};