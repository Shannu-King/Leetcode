class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> freqMap;

        for(int i = 0; i < nums.size(); ++i)
        {
           freqMap[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); ++i)
        {
            int old = operations[i][0];
            int newVal = operations[i][1];
            int index = freqMap[old];

            nums[index] = newVal;
            freqMap.erase(old);

            freqMap[newVal] = index;
        }
        return nums;
    }
};