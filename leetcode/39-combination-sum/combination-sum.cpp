class Solution {
public:
  void backtrack(int index,vector<vector<int>>& res,vector<int>& candidates,int target,vector<int>& current){
     if(target==0){
        res.push_back(current);
        return;
     }
     if(index>=candidates.size() || target<0){
        return;
     }
     current.push_back(candidates[index]);
     backtrack(index,res,candidates,target-candidates[index],current);
     current.pop_back();
     backtrack(index+1,res,candidates,target,current);
   }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> current;
        backtrack(0,res,candidates,target,current);
        return res;
    }
};