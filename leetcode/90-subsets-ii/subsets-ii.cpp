class Solution {
public:
    void backtrack(int index,vector<vector<int>>& res,vector<int>& nums,vector<int>& current){
     if(index>=nums.size()){
        res.push_back(current);
        return;
     }
     current.push_back(nums[index]);
     backtrack(index+1,res,nums,current);
     current.pop_back();
     while(index+1<nums.size() && nums[index+1]==nums[index]) index++;
     backtrack(index+1,res,nums,current);
   }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int index=0;
        vector<vector<int>> res;
        vector<int> current;
        sort(nums.begin(),nums.end());
        backtrack(0,res,nums,current);
        // sort(res.begin(),res.end());
        return res;
    }
};