class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int> C;
        unordered_set<int> a;
        unordered_set<int> b;
        for(int i=0; i<A.size(); i++){
            int x = 0;
            a.insert(A[i]);
            b.insert(B[i]);
            for(int i: a){
                if(b.find(i)!=b.end()) x++;
            }
            C.push_back(x);
        }
        return C;
    }
};