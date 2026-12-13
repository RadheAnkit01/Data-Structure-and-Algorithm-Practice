class Solution {
public:
    int solve(int idx, vector<int> &arr, vector<int> &dp){
        if(idx>=arr.size()){
            return 0;
        }
        if(dp[idx]!=-1) return dp[idx];
        return dp[idx] = arr[idx] + min(solve(idx+1,arr,dp),solve(idx+2,arr,dp));
        
    }
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size(),-1);
        return min(solve(0,cost,dp),solve(1,cost,dp));
    }
};