class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n = matrix[0].size();
        vector<int> dp(n,0);
        vector<int> curr(n,0);
        for(int i=0; i<n; i++){
            dp[i]=matrix[0][i];

        }
        for(int i=1; i<m;i++){
           
            for(int j=0; j<n; j++){
                int l=INT_MAX,u=dp[j],r=INT_MAX;
                if(j>0) l=dp[j-1];
                if(j<n-1) r=dp[j+1];

                curr[j] = min({u,l,r})+matrix[i][j];
            }
            swap(curr,dp);
        }
        return *min_element(dp.begin(),dp.end());
    }
};