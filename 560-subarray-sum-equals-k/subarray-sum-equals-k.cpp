class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = 1;

        int prefix = 0;
        int ans = 0;

        for (int x : nums) {
            prefix += x;
            auto it = mp.find(prefix - k);
            if (it != mp.end()) {
                ans += it->second;
            }
            mp[prefix]++;
        }
        return ans;
    }
};