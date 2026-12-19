class Solution {
public:
    bool validPalindrome(string s1) {
        int n = s1.length();
        string s2  = s1;
        reverse(s2.begin(),s2.end());
        if(s1==s2) return true;
        for(int i=0;i<n;i++){
           if(s1[i] != s2[i]){
             s2.erase(i,1);
             string s3 = s2;
             reverse(s3.begin(),s3.end());
             if(s2==s3){
              return true;
             }
             else{
                  s1.erase(i,1);
                  string s4 = s1;
                  reverse(s4.begin(),s4.end());
                  if(s1==s4) return true;
             }
             break;
           }
        }
        return false;
    }
};