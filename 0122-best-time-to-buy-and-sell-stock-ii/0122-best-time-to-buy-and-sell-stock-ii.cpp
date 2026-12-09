class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
         

        vector<int> prev(2, 0), curr(2, 0);
        prev[0] = 0;
        prev[1]= -prices[0];

        for(int i = 1; i <prices.size(); i++) {
            curr[0] = max(prev[1]+prices[i],prev[0]);
            curr[1] = max(prev[0]-prices[i],prev[1]);
            prev = curr;
        }

        return prev[0];
        


    }
};