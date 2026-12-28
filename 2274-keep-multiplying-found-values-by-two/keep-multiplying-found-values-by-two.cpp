class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        unordered_set<int> f(nums.begin(),nums.end());
        while(f.count(original)){
                original*=2;
        }
        return original;
    }
};