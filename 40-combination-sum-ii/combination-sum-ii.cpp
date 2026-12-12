class Solution {
public:
    void comb(int idx, int target, vector<int>&ds, const vector<int> &arr, vector<vector<int>> &ans){
        if(target == 0){
            ans.push_back(ds);
            return;
        }

        for(int i = idx; i<arr.size(); i++){
            if(i>idx && arr[i] == arr[i-1]) continue;
            if(arr[i]>target) break;
            ds.push_back(arr[i]);
            comb(i+1, target - arr[i], ds, arr, ans);
            ds.pop_back();
        }
        return;
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> ds;
        comb(0,target,ds,candidates,ans);
        return ans;
    }
};