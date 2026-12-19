class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> ans;
        map<int,int> m; // val,count
        for(int i =0; i<arr1.size(); i++){
            m[arr1[i]]++;
        }
        for(int i = 0; i<arr2.size(); i++){
            for(int j =0; j<m[arr2[i]]; j++ ){
                ans.push_back(arr2[i]);
            }
            m.erase(arr2[i]);
        }
        for(const auto &[key,val] : m){
            for(int j =0; j<val; j++ ){
                ans.push_back(key);
            }
        }
        return ans;
    }
};