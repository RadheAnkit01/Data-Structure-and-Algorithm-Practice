class Solution {
public:
    void solve(int mp[], vector<vector<int>> &ans, vector<int>& nums, vector<int> &ds){
        // base case
        if(ds.size() == nums.size()){
            ans.push_back(ds);
            return;
        }

        //loop
        for (int i = 0; i<nums.size(); i++){
            if(mp[i]!=1){
                ds.push_back(nums[i]);
                mp[i]= 1;
                solve(mp,ans,nums,ds);
                mp[i]= 0;
                ds.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int mp[nums.size()];
        vector<vector<int>> ans;
        vector<int> ds;
        for(int i=0; i<nums.size(); i++) mp[i]=0;
        solve(mp,ans,nums,ds);
        return ans;
    }
};