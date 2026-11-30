class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> l;
        vector<int> s;
        int count = 0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]<pivot) s.push_back(nums[i]);
            if(nums[i]>pivot) l.push_back(nums[i]);
            if(nums[i]==pivot) count++;
        }
        int k = 0;
        for(int i=0; i<s.size(); i++){
            nums[k] = s[i];
            k++;
        }
        for(int i=0; i<count; i++){
            nums[k] = pivot;
            k++;
        }
        for(int i=0; i<l.size(); i++){
            nums[k] = l[i];
            k++;
        }
        return nums;
    }
};