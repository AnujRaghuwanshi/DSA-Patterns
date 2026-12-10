class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        Map<Integer,Integer> mp = new HashMap<>();
        int n = nums.length;
        int m = operations.length;
        
        for(int i = 0; i < n; i++){
            mp.put(nums[i],i);
        }

        for(int i = 0; i < m; i++){
            int indx = mp.get(operations[i][0]);
            nums[indx] = operations[i][1];
            mp.remove(operations[i][0]);
            mp.put(operations[i][1],indx);
        }

        return nums;

        
    }
}