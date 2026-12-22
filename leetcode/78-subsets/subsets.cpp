class Solution {
public:
    void backtrack(vector<int>& nums,vector<int>& current,int index,vector<vector<int>>& res){
       if(index==nums.size()){
        res.push_back(current);
        return;
       }
       current.push_back(nums[index]);
       backtrack(nums,current,index+1,res);
       current.pop_back();
       backtrack(nums,current,index+1,res);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> current;
        int index=0;
        backtrack(nums,current,index,res);
        return res;
    }
};