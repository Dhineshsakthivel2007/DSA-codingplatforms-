class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int left=*max_element(nums.begin(),nums.end());
        int right=accumulate(nums.begin(),nums.end(),0LL);
        int ans=0;
        while(left<right){
            int split=1;
            int sum=0;
            int mid=left+(right-left)/2;
            for(int i=0;i<nums.size();i++)
            {
                if(sum+nums[i]>mid){
                    split++;
                    sum=0;
                }
                sum+=nums[i];
            }
            if(split<=k){
                // ans=mid;
                right=mid;
            }
            else left=mid+1;
        }
        return left;
    }
};