class Solution {
  public:
    int maxPeople(vector<int> &arr) {
        // code here
       stack<int>st;
       vector<int>ans1(arr.size());
       vector<int>ans2(arr.size());
       for(int i=arr.size()-1;i>=0;i--){
           if(st.empty()){
               ans1[i]=arr.size();
               st.push(i);
           }
           else{
               while(!st.empty()&&arr[st.top()]<arr[i]){
                   st.pop();
               }
               if(st.empty()){
                   ans1[i]=arr.size();
                   st.push(i);
               }
               else{
                   ans1[i]=st.top();
                   st.push(i);
               }
           }
       }
       while(!st.empty()){
           st.pop();
       }
       for(int i=0;i<arr.size();i++){
           if(st.empty()){
               ans2[i]=-1;
               st.push(i);
           }
           else{
               while(!st.empty()&&arr[st.top()]<arr[i]){
                   st.pop();
               }
               if(st.empty()){
                   ans2[i]=-1;
                   st.push(i);
               }
               else{
                   ans2[i]=st.top();
                   st.push(i);
               }
           }
       }
        int maxSeen=0;
        for(int i=0;i<arr.size();i++){
            maxSeen=max(maxSeen,i-ans2[i]+ans1[i]-i-1);
        }
        return maxSeen;
    }
};