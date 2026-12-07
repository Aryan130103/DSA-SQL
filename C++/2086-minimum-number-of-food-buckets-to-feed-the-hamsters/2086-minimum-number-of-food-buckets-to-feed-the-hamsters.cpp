class Solution {
public:
    int minimumBuckets(string ham) {
        int n=ham.size();
        for(int i=0;i<n;i++){
            if(ham[i]=='H'){
                if(i>0 && ham[i-1]=='*') continue;

                if( i+1<n && ham[i+1]=='.') {
                    ham[i+1]='*';
                    i++;
                }

                else if(i>0 && ham[i-1]=='.')
                    ham[i-1]='*';                    

                else 
                    return -1;
            }
        }
        
        return count(ham.begin(),ham.end(),'*');
    
    }
};