class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans = "";
        for(string word: words){
            int sum = 0;
            for(int i=0; i<word.size(); i++){
                int index = word[i] - 'a';
                sum += weights[index];
            }
            char letter = abs((sum%26)-'z');
            ans+=letter;
        }
        return ans;
    }
};