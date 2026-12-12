class Solution {
public:
    void comb(int idx, vector<int> &ds, int target, const vector<int> &arr, vector<vector<int>>& ans){
        // base cond
        if(idx >= arr.size()){
            if(target == 0){
                ans.push_back(ds);
            }
            return;
        }

        //pick
        if(arr[idx] <= target){
            ds.push_back(arr[idx]);
            comb(idx,ds,target-arr[idx],arr,ans);
            ds.pop_back(); // removed for going with not pick
        }
        //not pick
        comb(idx+1,ds,target,arr,ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        comb(0,ds,target,candidates,ans);
        return ans;
    }
};