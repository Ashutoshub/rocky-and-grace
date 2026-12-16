class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n; // With <= 2 elements, we can always make the whole array non-decreasing

        vector<int> pref(n, 1);
        vector<int> suff(n, 1);

        // 1. Longest non-decreasing subarray ending at i
        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
        }

        // 2. Longest non-decreasing subarray starting at i
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                suff[i] = suff[i + 1] + 1;
            }
        }

        // Baseline: best subarray without any replacement
        int ans = *max_element(pref.begin(), pref.end());

        // 3. Try replacing nums[i] for every index i
        for (int i = 0; i < n; ++i) {
            if (i > 0) {
                // Extend left subarray by changing nums[i] = nums[i-1]
                ans = max(ans, pref[i - 1] + 1);
            }
            if (i + 1 < n) {
                // Extend right subarray by changing nums[i] = nums[i+1]
                ans = max(ans, 1 + suff[i + 1]);
            }
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                // Bridge left and right subarrays together
                ans = max(ans, pref[i - 1] + 1 + suff[i + 1]);
            }
        }

        return ans;
    }
};