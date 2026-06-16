class Solution {
  public:
   void helper(vector<vector<int>>&ans,vector<int>&arr,int idx){
       if(idx==arr.size()){
           ans.push_back(arr);
           return;
       }
       for(int i=idx;i<arr.size();i++){
           swap(arr[idx],arr[i]);
           helper(ans,arr,idx+1);
           swap(arr[idx],arr[i]);
       }
   }
    vector<vector<int>> permuteDist(vector<int>& arr) {
        // code here
        vector<vector<int>>ans;
        helper(ans,arr,0);
        return ans;
    }
};