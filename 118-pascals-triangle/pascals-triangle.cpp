class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        vector<int> dp;
        for(int i =1; i<=numRows; i++){
            for(int j = 1; j<=i; j++){
                if(j==1 || j==i){
                    dp.push_back(1);
                }else{
                    dp.push_back(ans[i-2][j-2] + ans[i-2][j-1]);
                }
            }
            ans.push_back(dp);
            dp.clear();
        }
        return ans;
    }
};