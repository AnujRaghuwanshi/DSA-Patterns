class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        
        for(int i = 0;  i < n-1; i++){
            int max_ele = nums[i];
            int min_ele = nums[i];
            for(int j = i+1; j < n; j++){
                max_ele = max(max_ele,nums[j]);
                min_ele = min(min_ele,nums[j]);

                ans += (long long)(max_ele - min_ele);
            }
        }

        return ans;
    }
};