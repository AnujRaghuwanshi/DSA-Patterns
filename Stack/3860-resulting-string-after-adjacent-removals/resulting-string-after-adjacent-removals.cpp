class Solution {
public:
    string resultingString(string s) {
        if(s.length() == 1){
            return s;
        }
    
       stack<char> st;

       for(char ch : s){
           if(st.empty()) st.push(ch);
            else if(abs( (int)st.top()-(int)ch)==1  || abs( (int)st.top()-(int)ch)==25){
                st.pop();
            }else{
                st.push(ch);
            }
       }

       string res;
       while(!st.empty()){
        res.push_back(st.top());
        st.pop();
       }
       reverse(res.begin(),res.end());
       return res;
    }
};