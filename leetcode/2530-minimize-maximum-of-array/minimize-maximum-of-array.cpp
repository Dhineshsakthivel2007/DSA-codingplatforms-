class Solution {
public:
    int minimizeArrayValue(vector<int>& nums) {
       long long prefixsum=0;
       long long ans=0;
       for(int i=0;i<nums.size();i++){
        prefixsum+=nums[i];
        long long current=(prefixsum+i)/(i+1);
        ans=max(current,ans);
       }
       return ans;
    }
};