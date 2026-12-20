class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = nums.size();
       vector<int> notnums;
       for(auto n:nums){
        if(n==val){
            k--;
            continue;
        }
        notnums.push_back(n);
       }
       nums = notnums;

       return k;
    }
};