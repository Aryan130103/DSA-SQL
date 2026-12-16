class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int l=0,len=1,curr=0,bad=-1;

        for(int r=1;r<n;r++){
            if(nums[r]<nums[r-1]){
                curr++;
                bad=r;
            }

            while(curr>1 || 
                 (curr==1 && l<bad-1 && bad<r &&
                  nums[bad-2]>nums[bad] &&
                  nums[bad-1]>nums[bad+1])){

                if(nums[l]>nums[l+1])
                    curr--;

                l++;
            }

            len=max(len,r-l+1);
        }

        return len;
    }
};