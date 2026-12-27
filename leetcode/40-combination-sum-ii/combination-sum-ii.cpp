class Solution {
public:
    void backtrack(int index,vector<vector<int>>& res,vector<int>& current,int target,vector<int>& candidates){
        // vector<bool> visited(current.size(),false);
        // if(index>=candidates.size()){
            int sum=0 ;
            for(int x:current){
              sum+=x;
            }
           if (sum == target) {
            res.push_back(current);
            return;
        }
        if (sum > target || index >= candidates.size()) {
            return;
        // }

        // 2. Check if adding candidates[index] would exceed target
        if (sum + candidates[index] > target) {
            return;
        }   if(sum==target){
                res.push_back(current);
            }
            return;
        }
        if(candidates[index]>target) return;
        current.push_back(candidates[index]);
        backtrack(index+1,res,current,target,candidates);
        current.pop_back();
        int next=index+1;
        while(next<candidates.size() && candidates[next]==candidates[index]) next++;
        backtrack(next,res,current,target,candidates);

    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> current;
        // vector<bool> visited(candidates.size(),false);
        sort(candidates.begin(),candidates.end());
        backtrack(0,res,current,target,candidates);
        return res;
    }
};