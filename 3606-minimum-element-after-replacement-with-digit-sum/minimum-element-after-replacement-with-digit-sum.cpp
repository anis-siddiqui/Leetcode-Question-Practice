class Solution {
public:
    int minElement(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++){
            int x = 0;
            while(nums[i]>0){
                x+=nums[i]%10;
                nums[i]/=10;
            }
            nums[i] = x;
        }
        int ans = INT_MAX;
        for(auto i:nums){
            if(i<ans) ans=i;
        }
        return ans;
    }
};