class Solution {
public:
    void backtrack(int index,vector<int>& nums, vector<int>& current,vector<vector<int>>&result){
        if(index==nums.size()){
            result.push_back(current);
            return;
        }
        current.push_back(nums[index]);
        backtrack(index+1,nums,current,result);
        current.pop_back();
        backtrack(index+1,nums,current,result);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> current;
        int index=0;
        vector<vector<int>> res;
        backtrack(index,nums,current,res);
        return res;
    }
};