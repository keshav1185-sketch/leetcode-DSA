class Solution {
public:
    bool validPalindrome(string s1){
        int n = s1.length();
          string s2 = s1;
          string s5 = s1;
           reverse(s5.begin(),s5.end());
           if(s1==s5) return true;
        int i=0;
        int j=n-1;
        while(i<j){
            if(s1[i] != s1[j]){
               s1.erase(i,1);
               string s3 = s1;
               reverse(s1.begin(),s1.end());
               if(s1==s3) return true;
               else{
               s2.erase(j,1);
               string s4 = s2;
               reverse(s2.begin(),s2.end());
                if(s2==s4) return true;
               }
               break;
            }
            i++;
            j--;
        }
        return false;
    }
};