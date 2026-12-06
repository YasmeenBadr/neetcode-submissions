class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;
    for(auto str:strs){
        encoded_string.append(to_string(str.size()));
        encoded_string.append("#");
     encoded_string.append(str);
     
    }
    return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_array;
        size_t i =0 ;
        size_t size = s.size();
        while(i<size){
            size_t j = s.find('#',i);
            int len = stoi(s.substr(i,j-i));
            decoded_array.push_back(s.substr(j+1,len));
            i=j+len+1;

        }
     return decoded_array;
    }
};
