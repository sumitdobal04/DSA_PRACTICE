class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
         int n=cost.size();
         int prev2=cost[0],prev1=cost[1];
         int ans=0;
         for(int i=2;i<n;i++){
             ans=min(prev2+cost[i],prev1+cost[i]);
             prev2=prev1;
             prev1=ans;
        }
        return min(prev1,prev2);
    }
    
};