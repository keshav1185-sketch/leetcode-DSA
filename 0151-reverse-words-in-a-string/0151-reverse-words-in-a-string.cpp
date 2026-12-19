class Solution {
public:
    string reverseWords(string s) {
    reverse(s.begin(),s.end());
     int n = s.size();
     string ans = "";
       stringstream ss(s);
       string temp;
       while(ss>>temp){
       reverse(temp.begin(),temp.end());
       ans = ans+temp+" ";
       }
        ans.pop_back();
    return ans;
    }
};