class Solution {
public:

    string encode(vector<string>& strs) {
        string result;
        char h = '#';
        for(int i = 0; i < strs.size(); i++){
            string siz = to_string(strs[i].size());
            result = result + siz + h + strs[i];
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string>res;
        int i = 0;
       while(i < s.size()){
            int j = i;
            while(s[j] != '#'){
                j++;
            }
            int len = stoi(s.substr(i, j-i));

            res.push_back(s.substr(j+1, len));

            i = j+1 + len;
       }
       return res;
    }
};
