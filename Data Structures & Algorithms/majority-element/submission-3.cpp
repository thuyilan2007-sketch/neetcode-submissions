class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> ump;
        for(auto n:nums){
            ump[n]++;
        }

        for(auto a:ump){
            if(a.second > (nums.size()/2)){
                return a.first;
            }
        }
      return -1;  
    }
};