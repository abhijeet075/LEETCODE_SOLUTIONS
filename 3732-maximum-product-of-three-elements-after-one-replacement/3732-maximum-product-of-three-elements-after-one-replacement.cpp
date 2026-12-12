class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(),
             [](int a, int b) { return abs(a) < abs(b); });

        int n = nums.size();
        long long s = llabs(nums[n-1])* llabs(nums[n-2]);
        
        return s * 100000LL;
    }
};