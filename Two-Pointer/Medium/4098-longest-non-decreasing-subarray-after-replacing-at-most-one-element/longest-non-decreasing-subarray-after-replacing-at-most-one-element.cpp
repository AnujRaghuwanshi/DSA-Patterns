class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 1;
        int n = nums.size();
        if(n == 1 || n == 2) return n;
        
        int prevSubArray = 0;
        int i = 0;
        
        while(i < n){
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1]){
                j++;
            }

            int len = j-i+1;

            ans = max(ans,min(len+1,n));

            if(i >= 2){
                bool changeLeft = (nums[i-2] <= nums[i]);
                bool changeCurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);

                if(changeLeft || changeCurr){
                    ans = max(ans,prevSubArray + len);
                }
            }
            prevSubArray = len;
            i = j+1;
        }

        return ans;
    }
};