class Solution {
public:
    
    int climbStairs(int n) {
     
     if(n==1||n==2){
        return n;
     }
     int ans=0;
     int prev2=1,prev1=2;
     for(int i=3;i<n+1;i++){
          ans = prev1+prev2;
          prev2=prev1;
          prev1=ans;
     }
     return ans;
        
     
     


    }
};