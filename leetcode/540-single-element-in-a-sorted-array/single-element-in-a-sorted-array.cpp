class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
         int xorValue = 0;
 
        // XOR every value so matching pairs cancel out.
        for (int value : nums) {
            xorValue ^= value;
        }
 
        return xorValue;
    }
};