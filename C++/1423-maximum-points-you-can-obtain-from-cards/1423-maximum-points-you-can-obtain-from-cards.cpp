class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n=nums.size();
        int curr=0;
        int maxx=0;
        int l=0,mid=k-1,r=n-1;
        for(int i=l;i<=mid;i++) curr+=nums[i];

        maxx=max(maxx,curr);
        while(mid>=0){
            curr-=nums[mid];
            curr+=nums[r];
            maxx=max(curr,maxx);
            mid--;
            r--;
        }

        return maxx;
    }
};