class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {

        int m= matrix.size();
        int n=matrix[0].size();

        vector<int> prev(n),curr(n,0);
        int ans=0;
        for(int i=0; i<n;i++){
            if(matrix[0][i]==0) prev[i]=0;
            else prev[i]=1,ans+=prev[i];
        }

        for(int i=1; i<m;i++){
            for(int j=0;j<n;j++){
                int up=prev[j];
                int up_left=0;
                int left=0;

                if(j>0){
                     up_left=prev[j-1];
                     left = curr[j-1];
                }
                
                if(matrix[i][j] == 1) {
                     curr[j] = 1 + min({up, up_left, left});
                }
                else {
                     curr[j] = 0;
                }
                ans+=curr[j];
                    
                
                
            }
            swap(curr,prev);
        }
        
        return ans;
        
    }
};