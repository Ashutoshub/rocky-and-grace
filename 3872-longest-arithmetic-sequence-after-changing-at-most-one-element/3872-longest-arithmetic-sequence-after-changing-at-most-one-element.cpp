class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2) return n;
        vector<int> L(n, 2);
        L[0] = 1;
        for(int i = 2; i < n; ++i){
            if(nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]){
                L[i] = L[i - 1] + 1;
            }
        }
        vector<int> R(n, 2);
        R[n - 1] = 1;
        for(int i = n - 3; i >= 0; --i){
            if(nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]){
                R[i] = R[i + 1] + 1;
            }
        }
        int ans = *max_element(L.begin(), L.end());
        for(int i = 0; i < n; ++i){
            if(i > 0){
                ans = max(ans, L[i - 1] + 1);
            }
            if(i < n - 1){
                ans  = max(ans, R[i + 1] + 1);
            }
            if(i > 0 && i < n - 1){
                int diff = nums[i + 1] - nums[i - 1];
                if(diff % 2 == 0){
                    int d = diff / 2;
                    int leftlen = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? L[i - 1] : 1;
                    int rightlen = (i <= n - 3 && nums[i + 2] - nums[i + 1] == d) ? R[i + 1] : 1;
                    ans = max(ans , leftlen + 1 + rightlen);
                }
            }
        }
        return ans;
    }
};