class Solution {
public:
    bool helper(int idx, vector<int>& arr, vector<int>& dp){
        if(idx==arr.size()-1) return true;
        if(dp[idx]!=-1) return dp[idx];
        bool temp = false;
        for(int i = 1; i<= arr[idx]; i++){
            if(temp){
                return dp[idx] = temp;
            }
            temp = temp || helper(idx+i, arr,dp);
        }
        return dp[idx] = temp;
    }
    bool canJump(vector<int>& nums) {
        vector<int> dp(nums.size(),-1);
        return helper(0,nums,dp);
    }
};