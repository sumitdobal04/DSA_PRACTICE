
class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> prev(n, vector<int>(n, INT_MIN));
        vector<vector<int>> curr(n, vector<int>(n, INT_MIN));

        // Base case: both robots start at opposite corners
        prev[0][n-1] = grid[0][0];

        if(n > 1)
            prev[0][n-1] += grid[0][n-1];

        // Process remaining rows
        for(int i = 1; i < m; i++) {

            for(int j = 0; j < n; j++) {
                for(int k = 0; k < n; k++) {

                    int cherries = grid[i][j];

                    if(j != k)
                        cherries += grid[i][k];

                    int best = INT_MIN;

                    // Try all 9 previous combinations
                    for(int dj = -1; dj <= 1; dj++) {
                        for(int dk = -1; dk <= 1; dk++) {

                            int prevJ = j + dj;
                            int prevK = k + dk;

                            if(prevJ >= 0 && prevJ < n &&
                               prevK >= 0 && prevK < n) {

                                best = max(best, prev[prevJ][prevK]);
                            }
                        }
                    }

                    if(best != INT_MIN)
                        curr[j][k] = best + cherries;
                    else
                        curr[j][k] = INT_MIN;
                }
            }

            prev = curr;
        }

        int ans = 0;

        for(int j = 0; j < n; j++) {
            for(int k = 0; k < n; k++) {
                ans = max(ans, prev[j][k]);
            }
        }

        return ans;
    }
};
