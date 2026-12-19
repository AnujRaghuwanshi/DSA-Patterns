class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count = 0;
        for(string str : words){
            if(s.starts_with(str)) count++;
        }
        return count;
    }
};