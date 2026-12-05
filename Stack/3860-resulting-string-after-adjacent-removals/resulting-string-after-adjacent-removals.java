class Solution {
    public String resultingString(String s) {
        if(s.length() == 1){
            return s;
        }
    
       Stack<Character> st = new Stack<>();

       for(char ch : s.toCharArray()){
            if(st.empty()) st.push(ch);
            else if(Math.abs( (int)st.peek()-(int)ch)==1  || Math.abs( (int)st.peek()-(int)ch)==25){
                st.pop();
            }else{
                st.push(ch);
            }
       }

       StringBuilder sb = new StringBuilder();

       while(!st.empty()){
        sb.append(st.peek());
        st.pop();
       }
       sb.reverse();
       return sb.toString();
    }
}