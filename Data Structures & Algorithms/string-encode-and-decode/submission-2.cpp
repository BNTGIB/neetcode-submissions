class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string = "";
        for(string str : strs){
            encoded_string += str + "\t";
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        string str = "";
        for(char c : s){
            if(c != '\t')
                str += c;
            else{
                decoded_strs.push_back(str);
                str = "";
            }
        }
        return decoded_strs;
    }
};
