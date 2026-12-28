class Solution {
public:
    int reverseDegree(string s) {
        int ans =0;
        vector<int> ch;
        for(int i = 26; i>=1; i--){
            ch.push_back(i);
        }
        for(int j = 1; j<=s.size(); j++){
            ans+= j*ch[s[j-1]-'a'];
        }
        return ans;
    }
};