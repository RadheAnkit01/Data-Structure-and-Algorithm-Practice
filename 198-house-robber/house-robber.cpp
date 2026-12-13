class Solution {
public:

    int helper(int idx, vector<int>&arr, vector<int> &dp){
        if(idx>= arr.size()) return 0;
        if(dp[idx] != -1) return dp[idx];
        // pick
        int pick = arr[idx] + helper(idx+2, arr,dp);
        // not pick
        int notPick = helper(idx+1, arr,dp);

        return dp[idx] = max(pick,notPick);
    }

    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return helper(0,nums,dp);    
    }
};