class Solution {
public:
   bool hasDuplicate(vector<int>& a){
    unordered_set<int> uset;
    for(int i=0;i<a.size();i++){
    if(!uset.insert(a[i]).second){
        return true;
    }
    }
    return false;
   }
};