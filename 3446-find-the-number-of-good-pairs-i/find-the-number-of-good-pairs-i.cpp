class Solution {
public:
    int numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int ans = 0;
        for(int i=0; i<nums2.size(); i++){
            int x = nums2[i]*k;
            for(int j=0; j<nums1.size(); j++){
                if(nums1[j]%x==0) ans++;
            }
        }
        return ans;
    }
};