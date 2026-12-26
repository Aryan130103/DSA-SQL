class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<int> m(101,0);

        for(auto& b:bulbs)
             m[b]=!m[b];

        vector<int> ans;

        for(int i=1;i<101;i++){
            if(m[i]==1) ans.push_back(i);
        }

        return ans;
      
    }
};