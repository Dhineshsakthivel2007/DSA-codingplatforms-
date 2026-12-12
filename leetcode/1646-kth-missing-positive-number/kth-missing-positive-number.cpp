class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int start=1;
        int end=*max_element(arr.begin(),arr.end());
        vector<int> arr2 (end+k);
        int d=0;
         int b=0;
        iota(arr2.begin(),arr2.end(),start);
        for(int i=0;i<arr2.size();i++){
             if (d < arr.size() && arr[d] == arr2[i]){
                d++;
            }
            else {
                b++;
                if(b==k){
                    return arr2[i];
                }
            }
        }
        return b;
    }
};