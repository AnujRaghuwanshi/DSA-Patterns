class Solution {
    public boolean isPrefixString(String s, String[] words) {
        StringBuilder sb = new StringBuilder("");
        for(String st : words){
            if(s.equals(sb.toString())) return true;
            if(!s.contains(st)){
               return false;
            }
            sb.append(st);
        }
        return s.equals(sb.toString());
    }
}