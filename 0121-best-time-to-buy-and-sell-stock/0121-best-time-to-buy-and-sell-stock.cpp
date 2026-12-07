class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        vector<int> a(n);
        a[0]=0;
        int mini=prices[0];
        
        for(int i=1; i<n; i++){
          a[i]=max(a[i-1],prices[i]-mini);
          if(a[i]==a[i-1]&& prices[i]<mini){
            mini=prices[i];
          } 
           
        }
        return a[n-1];
    }
};