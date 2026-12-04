class Solution {
public:

    int ncr(int n, int r) {
    long long ans = 1;

    for(int i = 0; i < r; i++) {
        ans = ans * (n-i) / (i+1);
    }

    return ans;
}
    
         

    int uniquePaths(int m, int n) {
       
        vector<vector<int>> dp(m+1,vector<int>(n+1,0));
        

        for(int i=1;i<=n; i++){
            dp[1][i]=1;
            
        } 
        for(int i=1;i<=m; i++){
            dp[i][1]=1;
            
        } 

        for(int i=2; i<m+1;i++){
            for(int j=2; j<n+1; j++){
                dp[i][j]=dp[i][j-1] + dp[i-1][j];
            }
        }
        return dp[m][n];


    }
};