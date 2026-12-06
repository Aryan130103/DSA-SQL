class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int l=0,n=nums.size();
        double sum=0.0;
        double avg=INT_MIN;
        for(int r=0;r<n;r++){
            sum+=nums[r];
            if(r-l+1==k){
                avg=max(avg,sum/k);
                sum-=nums[l];
                l++;
            }
        }
        return avg;
    }
};