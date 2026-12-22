class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        vector<int>ans;
        sort(nums.begin(), nums.end());
        int i=0;
        while(i<nums.size()){
            int alice = nums[i++];
            int bob = nums[i++];
            ans.push_back(bob);
            ans.push_back(alice);
        }
        return ans;
    }
};