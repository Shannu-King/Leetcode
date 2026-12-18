class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
       long long ans = max({
    abs(1LL * nums[0] * nums[1]),
    abs(1LL * nums[n - 1] * nums[0]),
    abs(1LL * nums[n - 1] * nums[n - 2])
});

        return ans * 1e5;
    }
};