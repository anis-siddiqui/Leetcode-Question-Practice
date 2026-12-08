class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size(), minAvg=INT_MAX, ansInd;
        long long sum=0;
        for(int i=0; i<n; i++){
            sum+=nums[i];
        }
        long long prefix=0,suffix=sum;
        for(int i=0; i<n; i++){
            prefix+=nums[i];
            suffix-=nums[i];
            int start = i+1, last;
            if(n-i-1>0) last = n-i-1;
            else last = 1;
            int avg = abs(prefix/start - suffix/last);
            if(avg<minAvg){
                minAvg = avg;
                ansInd = i;
            }
        }
        return ansInd;
    }
};