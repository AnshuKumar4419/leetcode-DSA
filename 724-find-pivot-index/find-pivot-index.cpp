class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        int total_sum = 0;
        int ans = -1;
        vector<int>prefix(n);
        prefix[0] = nums[0];
        for(int i = 0; i < n; i++) {
            total_sum += nums[i];
            if(i > 0) prefix[i] = nums[i] + prefix[i - 1];
        }
        for(int i = 1; i < n; i++) {
            if(prefix[i - 1] == total_sum - prefix[i]) {
                ans = i;
                break;
            }
        }
        if(total_sum - prefix[0] == 0) ans = 0;
        return ans;
    }
};