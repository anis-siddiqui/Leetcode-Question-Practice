class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string,int> f;
        for(string i: arr){
            f[i]++;
        }
        int count = 1;
        for(string i:arr){
            if(f[i]==1){
                if(count==k) return i;
                count++;
            }
        }
        return "";
    }
};