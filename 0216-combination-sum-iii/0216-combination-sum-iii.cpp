class Solution {
public:
  void fun(int i,int k,int n,vector<int> x,int sum,vector<vector<int>>& ans){
            if(sum==n && x.size()==k){
                ans.push_back(x);
                return;
            }
           if(sum>=n || x.size()>=k || i>9) return;
            x.push_back(i);
            sum+=i;
           fun(i+1,k,n,x,sum,ans);
             x.pop_back();
              sum-=i;
         fun(i+1,k,n,x,sum,ans);
   }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>>ans;
            int sum = 0;
            vector<int>x;
             fun(1,k,n,x,sum,ans);
        return ans;
    }
};