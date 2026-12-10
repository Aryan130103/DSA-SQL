class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        int n=nums.size();
        for(int i=0;i<n;i++){
            m[nums[i]]=i;
        }

        for(auto& op:operations){
            int idx=m[op[0]];
            nums[idx]=op[1];
            m.erase(op[0]);
            m[nums[idx]]=idx;
        }

        return nums;
    }
};