class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            if(i%2){
                int x=s[i-1]-'a';
                x+=s[i]-'0';
                char ch=x+'a';
                s[i]=ch;
                x=0;
            }
        }
        return s;
    }
};