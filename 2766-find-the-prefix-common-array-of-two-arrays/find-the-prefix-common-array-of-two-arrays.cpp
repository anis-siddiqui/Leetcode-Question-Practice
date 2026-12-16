class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        // vector<int> ans;
        // int n = A.size();
        // for(int i=0; i<n; i++){
        //     int count=0;
        //     for(int j=0; j<=i; j++){
        //         for(int k=0; k<=i; k++){
        //             if(A[j]==B[k]) count++;
        //         }
        //     }
        //     ans.push_back(count);
        // }
        // return ans;
        int n=A.size();
        vector<int> ans(n);
        vector<int> f(n+1,0);
        int count=0;
        for(int i=0; i<n; i++){
            if(++f[A[i]]==2) count++;
            if(++f[B[i]]==2) count++;
            ans[i] = count;
        }
        return ans;
    }
};