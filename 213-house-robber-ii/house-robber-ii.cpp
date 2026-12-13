class Solution {
public:
    int helper(int idx, int end, vector<int>&arr, vector<int> &dp){
        if(idx>= end) return 0;
        if(dp[idx] != -1) return dp[idx];
        // pick
        int pick = arr[idx] + helper(idx+2,end, arr,dp);
        // not pick
        int notPick = helper(idx+1,end, arr,dp);

        return dp[idx] = max(pick,notPick);
    }

    int rob(vector<int>& nums) {
        int size = nums.size();
        // if(size ==0) return 0;
        if(size ==1) return nums[0];
        vector<int> dp1(size, -1);
        vector<int> dp2(size, -1);
        return max(helper(0,size-1,nums,dp1),helper(1,size,nums,dp2));    
    }
    
};