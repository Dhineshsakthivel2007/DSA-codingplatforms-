class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> grouped;
        for(string words:strs){
            string key=words;
            sort(key.begin(),key.end());
            grouped[key].push_back(words);
        }
        vector<vector<string>> result;
        for(auto pair:grouped){
            result.push_back(pair.second);
        }
        return result;
    }
};