class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n=nums.size();
        int start=n,end=0;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]>nums[j]){
                    start=min(start,i);
                    end=max(end,j);
                }
            }
        }
        return (end>start) ? (end-start+1):0;
    }
};