class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>> arr;
        vector<int> dp;
        for(int i =1; i<=rowIndex+1; i++){
            for(int j = 1; j<=i; j++){
                if(j==1 || j==i){
                    dp.push_back(1);
                }else{
                    dp.push_back(arr[i-2][j-2]+arr[i-2][j-1]);
                }
            }
            arr.push_back(dp);
            if(i!=rowIndex+1) dp.clear();
            else return dp;
        }
        return dp;
    }
};