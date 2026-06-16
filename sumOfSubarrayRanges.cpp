class Solution {
  public:
  void findNSE(vector<int>&arr,vector<int>&nse){
      stack<int>st;
      for(int i=arr.size()-1;i>=0;i--){
          if(i==arr.size()-1||st.empty()){
              nse[i]=arr.size();
              st.push(i);
          }
          else{
              while(!st.empty()&&arr[st.top()]>=arr[i]){
                  st.pop();
              }
              if(st.empty()){
                  nse[i]=arr.size();
                  st.push(i);
              }
              else{
                  nse[i]=st.top();
                  st.push(i);
              }
          }
      }
  }
   void findPSE(vector<int>&arr,vector<int>&pse){
      stack<int>st;
      for(int i=0;i<arr.size();i++){
          if(i==0||st.empty()){
              pse[i]=-1;
              st.push(i);
          }
          else{
              while(!st.empty()&&arr[st.top()]>arr[i]){
                  st.pop();
              }
              if(st.empty()){
                  pse[i]=-1;
                  st.push(i);
              }
              else{
                  pse[i]=st.top();
                  st.push(i);
              }
          }
      }
  }
  void findNGE(vector<int>&arr,vector<int>&nge){
      stack<int>st;
      for(int i=arr.size()-1;i>=0;i--){
          if(i==arr.size()-1||st.empty()){
              nge[i]=arr.size();
              st.push(i);
          }
          else{
              while(!st.empty()&&arr[st.top()]<=arr[i]){
                  st.pop();
              }
              if(st.empty()){
                  nge[i]=arr.size();
                  st.push(i);
              }
              else{
                  nge[i]=st.top();
                  st.push(i);
              }
          }
      }
  }
   void findPGE(vector<int>&arr,vector<int>&pge){
      stack<int>st;
      for(int i=0;i<arr.size();i++){
          if(i==0||st.empty()){
              pge[i]=-1;
              st.push(i);
          }
          else{
              while(!st.empty()&&arr[st.top()]<arr[i]){
                  st.pop();
              }
              if(st.empty()){
                  pge[i]=-1;
                  st.push(i);
              }
              else{
                  pge[i]=st.top();
                  st.push(i);
              }
          }
      }
  }
  
  int subarrayRanges(vector<int>& arr) {
        // code here
        vector<int>nse(arr.size());
        vector<int>pse(arr.size());
        vector<int>nge(arr.size());
        vector<int>pge(arr.size());
        findPSE(arr,pse);
        findNSE(arr,nse);
        findNGE(arr,nge);
        findPGE(arr,pge);
        int sum1=0;
        int sum2=0;
        for(int i=0;i<arr.size();i++){
            sum1+=(nse[i]-i)*(i-pse[i])*arr[i];
        }
        for(int i=0;i<arr.size();i++){
            sum2+=(nge[i]-i)*(i-pge[i])*arr[i];
        }
        return sum2-sum1;
    }
};