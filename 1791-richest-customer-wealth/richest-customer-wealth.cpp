class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxSum = 0;
        int m = size(accounts);
        int n = size(accounts[0]);

        for(int i=0; i<m; i++){
            int tempSum = 0;
            for(int j=0; j<n; j++){
                tempSum += accounts[i][j];
            }
            if(maxSum<tempSum) maxSum = tempSum;
        }
        return maxSum;
    }
};