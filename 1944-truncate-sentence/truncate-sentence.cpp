class Solution {
public:
    string truncateSentence(string s, int k) {
        int count=0;
        for(int i=0; i<s.size(); i++){
            if(i==s.size()-1 || s[i]==' ') count++;
            if(count==k && i==s.size()-1) return s;
            if(count==k) return s.substr(0,i);
        }
        return s;
    }
};