class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> ans;
        sort(nums.begin(),nums.end());
        int x = nums[0], i=0;
        while(x<nums[nums.size()-1]){
            if(x==nums[i]){
                i++;
                x++;
            }else{
                ans.push_back(x);
                x++;
            }
        }
        return ans;
    }
};