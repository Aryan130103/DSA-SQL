class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size();
        int x=t.size();
        if(n<x) return "";

        unordered_map<char,int> m;
        for(auto& i:t)
            m[i]++;

        int l=0;
        int count=0,len=INT_MAX,start=0;
        for(int r=0;r<n;r++){
            if(m[s[r]]>0)
                count++;
            
            m[s[r]]--;

            while(count==x){
                if(len>r-l+1){
                    start=l;
                    len=r-l+1;
                }

                m[s[l]]++;
                if(m[s[l]]>0) count--;
                l++;
            }
        }
        return len==INT_MAX?"":s.substr(start,len);
    }
};