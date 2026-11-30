class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int l=0,len=0,c=0;

        for(int r=0;r<n;r++){
            if(nums[r]==0) c++;
            while(c>k){
                if(nums[l]==0) c--;
                l++;
            }
            len=max(len,r-l+1);
        }   
        return len;
    }
};