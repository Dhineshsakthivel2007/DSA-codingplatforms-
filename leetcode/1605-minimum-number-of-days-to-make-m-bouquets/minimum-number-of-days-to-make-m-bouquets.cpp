class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
       int left=1;
       int right=*max_element(bloomDay.begin(),bloomDay.end());
       int res=-1;
       if(bloomDay.size()<(long long)m*k){
        return -1;
       }
       else{
       while(left<=right){
        int mid=left+(right-left)/2;
        int adjacent=0;
        int bouquets=0;
        for(int x:bloomDay){
            if(x<=mid){
                adjacent++;
                if(adjacent==k){
                    bouquets++;
                    adjacent=0;
                }
            }
            else adjacent=0;
        }
        if(bouquets>=m){
            // used >= because the bouquets should be greater or equal to m but not less than m
            res=mid;
            right=mid-1;
        }
        else left=mid+1;
       }
       return res;
       }
    }
};