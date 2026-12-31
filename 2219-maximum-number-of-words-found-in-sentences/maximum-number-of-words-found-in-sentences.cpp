class Solution {
public:
    int findSpace(string &s){
        int ct =0;
        for(int i =0; i<s.size(); i++) if(s[i] == ' ') ct++;
        return ct+1;
    }
    int mostWordsFound(vector<string>& sentences) {
        int mx = 0;
        for(string s : sentences) mx = max(mx,findSpace(s));
        return mx;
    }
};