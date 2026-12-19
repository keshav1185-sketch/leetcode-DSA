class Solution {
public:
    string reverseWords(string s) {
    s.erase(0, s.find_first_not_of(' '));
     s.erase(s.find_last_not_of(' ') + 1);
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