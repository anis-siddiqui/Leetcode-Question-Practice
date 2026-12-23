class Solution {
public:
    int findGCD(vector<int>& nums) {
        int smallest = INT_MAX, largest=INT_MIN;
        for(int i:nums){
            smallest = min(smallest,i);
            largest = max(largest,i);
        }
        int ans=1;
        for(int i=2; i<=smallest; i++){
            if(smallest%i==0 && largest%i==0) ans=i;
        }
        return ans;
    }
};