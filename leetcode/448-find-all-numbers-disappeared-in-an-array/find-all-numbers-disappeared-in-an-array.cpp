class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());
        vector<int> vec;
        
        for (int i = 1; i <= nums.size(); i++) {
            if (seen.find(i) == seen.end()) {
                vec.push_back(i);
            }
        }
        return vec;
    }
};
