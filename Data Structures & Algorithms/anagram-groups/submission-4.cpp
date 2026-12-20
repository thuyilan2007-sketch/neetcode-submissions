class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    map<array<int,26>,vector<string>> mp;
    for(string s:strs){
        array<int,26> count = {0};
        for(char c: s){
            count[c - 'a']++;
        }
        mp[count].push_back(s);
    }

    vector<vector<string>> result;
    for(auto s : mp){
        result.push_back(s.second);
    }
    return result;
    }

    };