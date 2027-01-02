class Solution {
public:
    int secondHighest(string s) {
        int largest=-1,secLargest=-1;
        for(char ch:s){
            if(ch>=48 && ch<=57){
                int num = ch-48;
                if(num>largest){
                    secLargest = largest;
                    largest = num;
                }else if(num>secLargest && num!=largest){
                    secLargest = num;
                }
            }
        }
        return secLargest;
    }
};