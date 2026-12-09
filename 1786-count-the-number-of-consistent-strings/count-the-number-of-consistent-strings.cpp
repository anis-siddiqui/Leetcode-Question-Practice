class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_set<char> f(allowed.begin(),allowed.end());
        int ans = 0;
        for(string word:words){
            bool allow = true;
            for(char l:word){
                if(f.find(l)==f.end()){
                    allow = false;
                    break;
                }
            }
            if(allow) ans+=1;
        }
        return ans;
    }
};