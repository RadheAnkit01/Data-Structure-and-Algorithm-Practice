class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        queue<int> low;
        queue<int> mid;
        queue<int> high;
        for(int i : nums){
            if(i<pivot) low.push(i);
            else if(i>pivot) high.push(i);
            else mid.push(i);
        }
        int idx =0;
        while(!low.empty()){
            nums[idx++] = low.front();
            low.pop();
        }
        while(!mid.empty()){
            nums[idx++] = mid.front();
            mid.pop();
        }
        while(!high.empty()){
            nums[idx++] = high.front();
            high.pop();
        }

        return nums;

    }
};