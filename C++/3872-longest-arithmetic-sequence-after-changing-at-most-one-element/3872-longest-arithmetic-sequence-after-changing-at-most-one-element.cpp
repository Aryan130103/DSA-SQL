class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), ans = 3;
        vector<int> pre(n, 2), suf(n, 2);
        pre[0] = suf[n-1] = 1;
        for(int i=2; i<n; i++) {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) {
                pre[i] = pre[i-1] + 1;
            }
            if(nums[n-i-1] - nums[n-i] == nums[n-i] - nums[n-i+1]) {
                suf[n-i-1] = suf[n-i] + 1;
            }
        }
        for(int i=0; i<n; i++) {
            if(i) ans = max(ans, pre[i-1] + 1);
            if(i < n-1) ans = max(ans, suf[i+1] + 1);
            if(i && i < n-1) {
                int d = nums[i+1] - nums[i-1];
                if(d & 1) continue;
                int tmp = 3;
                if(i > 1 && nums[i-1] - nums[i-2] == d/2) tmp += pre[i-1] - 1;
                if(i < n-2 && nums[i+2] - nums[i+1] == d/2) tmp += suf[i+1] - 1;
                ans = max(ans, tmp);
            }
        }
        return ans;
    }
};