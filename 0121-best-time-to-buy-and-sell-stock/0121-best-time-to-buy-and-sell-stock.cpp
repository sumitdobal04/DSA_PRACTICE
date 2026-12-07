class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        int profit =0;
        int ans;
        int mini=prices[0];
        
        for(int i=1; i<n; i++){
          ans=max(profit,prices[i]-mini);
          mini = min(mini,prices[i]);
          profit = ans;
           
        }
        return profit;
    }
};