class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix = "";
        for(string st : words){
            if(prefix == s) return true;
            if(!s.contains(st)) return false;
            prefix += st;
        }
        return s == prefix;
    }
};