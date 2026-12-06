class Solution {
public:

    string encode(vector<string>& strs) {
        int num = strs.size();
        string res;

        for(auto& str : strs){
            int len = str.size();
            res += to_string(len) + "#";
            res += str;
        }
        return res;
    }

    vector<string> decode(string s) {
        int n = s.size();
        vector<string> res;
        int idx = 0;
        while(idx < n){
            string n;
            while(s[idx]!='#'){
                n += s[idx++];
            }
            idx++; //skip delimeter
            int len = stoi(n);
            string str;
            while(len--){
                str += s[idx++];
            }
            res.push_back(str);
        }
        return res;
    }
};
