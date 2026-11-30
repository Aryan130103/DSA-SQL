class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int freq[128]={0};
        int n=s.size();
        int l=0,len=0;
        for(int r=0;r<n;r++){
            freq[s[r]]++;
            while(freq[s[r]]>1){
                freq[s[l]]--;
                l++;
            }
            len=max(len,r-l+1);
        }
        return len;
    }
};