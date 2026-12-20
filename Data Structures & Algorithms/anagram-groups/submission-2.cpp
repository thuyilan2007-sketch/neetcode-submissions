class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
      unordered_map<string,vector<string>> ump;

    for(string s: strs){
       string original =s;
       sort(s.begin(),s.end());
       ump[s].push_back(original);
    }
    vector<vector<string>> result;

    for(auto &s : ump){
        result.push_back(s.second);
    }

    return result;
    }

    };