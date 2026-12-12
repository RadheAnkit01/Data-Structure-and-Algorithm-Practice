class Solution {
public:
    void solve(int idx, vector<int> &ds, set<vector<int>> &s, vector<int>& nums){
        //base
        if(idx>= nums.size()){
            vector<int> temp = ds;
            sort(temp.begin(), temp.end());
            s.insert(temp);
            return;
        }

        //pick
        ds.push_back(nums[idx]);
        solve(idx+1, ds, s, nums);
        //not pick
        ds.pop_back();
        solve(idx+1, ds, s, nums);
        return;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        set<vector<int>> s;
        vector<int> ds;
        vector<vector<int>> ans;
        solve(0,ds,s,nums);
        for(vector<int> v : s){
            ans.push_back(v);
        }
        return ans;
    }
};