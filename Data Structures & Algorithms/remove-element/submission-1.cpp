class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = nums.size();
        int j=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==val){
                k--;
                continue;
            }
            nums[j]=nums[i];
            j++;
        }

       return k;
    }
};