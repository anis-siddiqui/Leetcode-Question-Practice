class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        unordered_set<int> f(nums.begin(),nums.end());
        for(int i:nums){
            if(f.count(original)){
                original*=2;
            }else return original;
        }
        return original;
    }
};