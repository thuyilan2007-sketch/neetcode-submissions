class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string pre = "";
        if(strs.size()==0) return pre;
        if(strs.size()==1) return strs[0];

        string initial = strs[0];

        for(int i=1; i<strs.size();i++){

            pre = "";

            for(int j=0; j<initial.size() && j<strs[i].size();j++){

                if(initial[j] == strs[i][j]){
                    pre += initial[j];
                }
                else break;
            }

            initial = pre;
        }

        return initial;
    }
};