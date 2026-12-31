class Solution {
public:
    int noOfOnes(string & st){
        int sum =0;
        for(int i=0; i<st.size(); i++){
            if(st[i]=='1') sum++;
        }
        return sum;
    }

    int numberOfBeams(vector<string>& bank) {
        int ans = 0;
        for(int i=0; i<bank.size()-1; i++){
            int a = noOfOnes(bank[i]);
            if(a==0) continue;
            for(int j=i+1; j<bank.size(); j++){
                int b = noOfOnes(bank[j]);
                if(b==0) continue;
                ans+= a*b;
                break;
            }
        }
        return ans;
    }
};