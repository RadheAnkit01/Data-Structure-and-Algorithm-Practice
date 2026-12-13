class Solution {
public:
    // using memoization
    int solve(int m, int n,vector<vector<int>> &dp, vector<vector<int>>& grid){
        if(m<0 || n<0) return 0;
        if(grid[m][n] == 1) return 0;
        if(m==0 && n==0) return 1;
        if(dp[m][n] != -1) return dp[m][n];
        int right = solve(m,n-1,dp,grid);
        int down = solve(m-1,n,dp,grid);
        return dp[m][n] = right+down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();
        vector<vector<int>> dp(m, vector<int>(n,-1));
        return solve(m-1,n-1,dp,arr);
    }


    // Using Tabulation

    // int uniquePathsWithObstacles(vector<vector<int>>& arr) {
    //     int m = arr.size();
    //     int n = arr[0].size();
    //     vector<vector<int>> dp(m, vector<int>(n,0));
    //     for(int i = 0; i<m; i++){
    //         for(int j = 0; j<n; j++){
    //             if(arr[i][j] == 1) dp[i][j] = 0;
    //             else if(i==0 && j==0) dp[0][0] = 1;
    //             else if(i==0) dp[i][j] = dp[i][j-1];
    //             else if(j==0) dp[i][j] = dp[i-1][j];
    //             else dp[i][j] = dp[i-1][j] + dp[i][j-1];
    //         }
    //     }
    //     return dp[m-1][n-1];
    // }

};