class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> grouped;
        for(string words:strs){
            string key=words;
            sort(key.begin(),key.end());
            grouped[key].push_back(words);
        }
        vector<vector<string>>result;
        for(pair<string,vector<string>> x:grouped){
            result.push_back(x.second);
        }
        return result;
    }
};