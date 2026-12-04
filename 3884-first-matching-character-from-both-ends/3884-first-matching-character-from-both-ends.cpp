class Solution {
public:
    int firstMatchingIndex(string s) {
        int i = 0;
        int n = s.length();
        int j = n-1;
        if(n==1) return 0;
        while(j>=i){
        if(s[i]==s[j]) return i;
        i++;
        j--;
        }
       return -1;
    }
};