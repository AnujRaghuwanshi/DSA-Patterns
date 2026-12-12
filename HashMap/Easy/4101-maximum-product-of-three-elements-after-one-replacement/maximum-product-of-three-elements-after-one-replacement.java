class Solution {
    public long maxProduct(int[] nums) {
        int max_ele = Integer.MIN_VALUE;
        int sec_max = Integer.MIN_VALUE;

        for(int val : nums){
            if(Math.abs(val) > max_ele){
                sec_max = max_ele;
                max_ele = Math.abs(val);
            }else if(Math.abs(val) > sec_max && Math.abs(val) <= max_ele){
                sec_max = Math.abs(val);
            }
        }
        return 1L * max_ele * sec_max * 100000;
    }
}