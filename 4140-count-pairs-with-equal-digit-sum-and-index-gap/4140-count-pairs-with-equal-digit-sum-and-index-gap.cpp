class Solution {
public:
    int get_sum(int n) {
        int ans = 0;
        while (n > 0) {
            ans += n % 10;
            n /= 10;
        }
        return ans;
    }

    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int, int> mp;
        long long ans = 0;
        int n = nums.size();
        for (int i = d; i < n; i++) {
            int t = get_sum(nums[i - d]);
            mp[t]++;
            int f = get_sum(nums[i]);
            ans += mp[f];
        }

        return ans;
    }
};