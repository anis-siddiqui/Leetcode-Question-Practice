class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>f;
        for(int i=0; i<nums.size(); i++){
            f[nums[i]] = i;
        }
        for(int j=0; j<operations.size(); j++){
            if(f.find(operations[j][0])!=f.end()){
                nums[f[operations[j][0]]] = operations[j][1];
                f[operations[j][1]] = f[operations[j][0]];
                f.erase(operations[j][0]);
            }
        }
        return nums;
    }
};