class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        long long neg = 1LL*nums[0]*nums[1]*100000LL;
        long long pos = 1LL*nums[n-1]*nums[n-2]*100000LL;
        long long mix = -1LL*nums[0]*nums[n-1]*100000LL;
        return max(pos,max(neg,mix));
    }
};