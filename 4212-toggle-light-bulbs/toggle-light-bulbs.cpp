class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb(101,0);
        vector<int> ans;
        for(int i:bulbs){
            if(bulb[i]){
                bulb[i] = 0;
            }else{
                bulb[i] = 1;
            }
        }
        for(int i=0; i<bulb.size(); i++){
            if(bulb[i]) ans.push_back(i);
        }
        return ans;
    }
};