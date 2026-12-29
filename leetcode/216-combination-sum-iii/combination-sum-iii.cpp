class Solution {
public:
    void backtrack(int index,int n,int k,vector<vector<int>>& result,vector<int>& current,vector<int>& nums){
        int sum=0;
        for(int x:current){
                sum+=x;
        }
        if(current.size()==k){
            if(sum==n){
                result.push_back(current);
                return;
            }
            return;
        }
        if(index>=nums.size()) return; // this early pruning reduces the problem that caused like tle because it doesnt explore the unwanted part  
        if(sum>n || nums[index]>n) return;
        current.push_back(nums[index]);
        backtrack(index+1,n,k,result,current,nums);
        current.pop_back();
        backtrack(index+1,n,k,result,current,nums);

    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> result;
        vector<int> current;
        vector<int> nums;
        for(int i=1;i<=9;i++)  //using 1 to 9 because question says the num are between 1-9 
        {
            nums.push_back(i);
        }
        backtrack(0,n,k,result,current,nums);
        return result; 
    }
};