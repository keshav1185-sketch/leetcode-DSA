class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        set<int>st;
        for(int i =0;i<n;i++){
         st.insert(nums[i]);
        }
          nums.clear();
        for(auto ele : st){
            nums.push_back(ele);
        }
        return nums.size();
    }
};