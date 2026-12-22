class Solution {
public:
    int minDeletion(string s, int k) {
        // unordered_set<char> f;
        // int ans=0;
        // for(int i=0; i<s.size(); i++){
        //     if(f.count(s[i])) continue;
        //     if(f.size()==k){
        //         ans++;
        //         continue;
        //     }
        //     f.insert(s[i]);
        // }
        // return ans;

        vector<int> f(26,0);
        for(char c : s){
            f[c-'a']++;
        }
        sort(f.rbegin(),f.rend());
        int ans = 0;
        for(int i=0; i<f.size(); i++){
            if(i>=k) ans+=f[i];
        }
        return ans;
    }
};