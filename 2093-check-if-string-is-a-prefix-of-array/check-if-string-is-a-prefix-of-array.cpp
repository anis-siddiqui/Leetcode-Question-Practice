class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0,ele=0; 
        while(i<s.size() && ele<words.size()){
            int x=0;
            while(x<words[ele].size()){
                if(i>=s.size() || s[i]!=words[ele][x]) return false;
                x++;
                i++;
            }
            ele++;
        }
        if(ele==words.size() && i<s.size()) return false;
        return true;
    }
};