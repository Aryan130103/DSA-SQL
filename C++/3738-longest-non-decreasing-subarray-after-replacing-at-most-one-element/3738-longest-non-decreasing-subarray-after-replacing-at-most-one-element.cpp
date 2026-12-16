class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int l=0,len=1,bad=-1;

        for(int r=1;r<n;r++){
            if(nums[r]<nums[r-1]) {
                if(bad!=-1) l=bad;
                bad=r;
            }

            if(bad!=-1 && bad<r && l<bad-1){
                if(nums[bad-2]>nums[bad] && nums[bad-1]>nums[bad+1])
                    l=bad-1;
            }
            
            len=max(len,r-l+1);
        }
        return len;
    }
};