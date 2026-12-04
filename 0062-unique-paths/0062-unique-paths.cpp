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
        vector<int> temp(n,0),ans(n,0);

        
       
        int l=0,u=0;
        for(int i=0; i<m;i++){
            
            for(int j=0; j<n; j++){
                u=temp[j];
               if(i==0 && j==0) ans[j]=1;
               else{
                
                if(j==0){
                    l=0;
                }else{
                    ans[j]=l+u;
                  

                }
               }
               l=ans[j];
                
            }
            temp = ans;
        }

        return ans[n-1];


    }
};