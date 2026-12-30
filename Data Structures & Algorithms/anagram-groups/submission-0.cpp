class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> anagrams;
        vector<vector<string>> ans;
        for(string s : strs){
            string st = s;
            sort(st.begin(),st.end());
            anagrams[st].push_back(s);
        }
        for(const auto& a : anagrams){
            ans.push_back(a.second);
        }
        return ans;

    }
};
