class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n= triangle.size();
        int m = triangle[n-1].size();
        vector<int> prev(m,0);
        vector<int> dp(m,0);
       int k=2;
        prev[0]=triangle[0][0];
        for(int i=1; i<n;i++){
            for(int j=0; j<k;j++){
                int l=INT_MAX,u=INT_MAX;
                if(j>0) l=prev[j-1];
                if(j<k-1) u=prev[j];
                dp[j] = min(l,u)+triangle[i][j];
            }
            k++;
            swap(dp,prev);

        }
        return *min_element(prev.begin(),prev.end());

        
        
    }
};