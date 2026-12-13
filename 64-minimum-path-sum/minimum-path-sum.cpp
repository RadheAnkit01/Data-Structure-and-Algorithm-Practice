class Solution {
public:

    // Using Memoization

    int solve(int m, int n, int cost, vector<vector<int>>& dp, vector<vector<int>>& grid){
        if(m==0 && n==0) return grid[0][0];
        if(m<0 || n<0) return INT_MAX;
        if(dp[m][n] != -1) return dp[m][n];
        //right
        int right = solve(m,n-1,cost,dp,grid);
        //down
        int down = solve(m-1,n,cost,dp,grid);
        return dp[m][n] = grid[m][n] + min(right,down);
    }
    // int minPathSum(vector<vector<int>>& grid) {
    //     int m = grid.size();
    //     int n = grid[0].size();
    //     vector<vector<int>> dp(m, vector<int>(n,-1));
    //     return solve(m-1,n-1,0,dp,grid);
    // }


    // Using Tabulation
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n,-1));
        dp[0][0] = grid[0][0];
        for(int i=0; i<m; i++){
            for(int j =0; j<n; j++){
                if(i==0 && j==0) continue;
                if(i==0){
                    dp[i][j] = grid[i][j] + dp[i][j-1];
                    continue;
                }
                if(j==0){
                    dp[i][j] = grid[i][j] + dp[i-1][j];
                    continue;
                }
                dp[i][j] = grid[i][j] + min(dp[i-1][j],dp[i][j-1]);
            }
        }
        return dp[m-1][n-1];
    }
};