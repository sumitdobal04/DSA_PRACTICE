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
        int p= min(m,n);
        int k=m+n-2;
        return ncr(k,p-1);
    }
};