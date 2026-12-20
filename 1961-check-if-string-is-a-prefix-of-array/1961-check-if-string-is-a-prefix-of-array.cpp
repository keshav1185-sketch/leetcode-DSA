class Solution {
public:
    bool isPrefixString(string s, vector<string>& nums) {
          int k =0;
          int n = nums.size();
            string st ="";
          for(int i=0;i<n;i++){
            st = st+nums[i];
            if(st==s) return true;
          } 
          return false;
    }
};