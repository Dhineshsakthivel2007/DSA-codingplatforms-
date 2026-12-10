class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int left=1;
        int right=*max_element(nums.begin(),nums.end());
        sort(nums.begin(),nums.end());
        int ans;
        while(left<=right){
            int sum=0;
            int mid=left+(right-left)/2;
            for(int i=0;i<nums.size();i++){
                sum+=(nums[i]+mid-1)/mid;
            }
            if(sum<=threshold){
                ans=mid;
                right=mid-1;
            }
            else if(sum>threshold){
                left=mid+1;
            }
        }
        return ans;
    }
};