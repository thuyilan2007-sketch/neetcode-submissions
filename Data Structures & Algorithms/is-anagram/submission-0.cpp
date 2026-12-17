
class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size())
            return false;

        vector<char> s1;
        vector<char> t1;

        for(char c : s){
            s1.push_back(c);
        }

        for(char c : t){
            t1.push_back(c);
        }

        sort(s1.begin(), s1.end());
        sort(t1.begin(), t1.end());

        for(int i = 0; i < s1.size(); i++){
            if(s1[i] != t1[i]){
                return false;
            }
        }

        return true;
    }
};
