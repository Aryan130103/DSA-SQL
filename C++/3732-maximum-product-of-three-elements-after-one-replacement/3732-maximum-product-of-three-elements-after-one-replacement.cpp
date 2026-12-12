class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first=0,second=0;
        for(auto& it:nums){
            int x=abs(it);
            if(x>=first){
                second=first;
                first=x;
            }
            else if(x>second) second=x;
        }

        return first*second*100000;
    }
};