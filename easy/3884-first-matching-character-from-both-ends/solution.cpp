class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int l=0,r=n;
        for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                return i;
                // break;
            }
        }return -1;
    }
};