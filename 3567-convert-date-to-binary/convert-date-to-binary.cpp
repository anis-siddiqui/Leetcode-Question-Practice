class Solution {
public:
    string convertDateToBinary(string date) {
        string binaryYear = bitset<32>(stoi(date.substr(0,4))).to_string();
        binaryYear = binaryYear.substr(binaryYear.find("1"));

        string binaryMonth = bitset<32>(stoi(date.substr(5,2))).to_string();
        binaryMonth = binaryMonth.substr(binaryMonth.find("1"));

        string binaryDay = bitset<32>(stoi(date.substr(8,2))).to_string();
        binaryDay = binaryDay.substr(binaryDay.find("1"));
        
        return binaryYear+"-"+binaryMonth+"-"+binaryDay;
    }
};