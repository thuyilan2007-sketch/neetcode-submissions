class Solution {
public:
   vector<int> getConcatenation(vector<int>& a){
    vector<int> arr(2*a.size());
    for(int i=0;i<2*a.size();i++){
        arr[i] = a[i % a.size()];
    }
    return arr;
   } 
};