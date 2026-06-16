class Solution {
  public:
    vector<int> preGreaterEle(vector<int>& arr) {
        //  code here
         vector<int>ans(arr.size());
        stack<int>s;
        for(int i=0;i<arr.size();i++){
            if(s.empty()){
                s.push(arr[i]);
                ans[i]=-1;
            }
            else{
                while(!s.empty()&&s.top()<=arr[i]){
                    s.pop();
                }
                if(s.empty()){
                    ans[i]=-1;
                    s.push(arr[i]);
                    
                }
                else{
                    ans[i]=s.top();
                    s.push(arr[i]);
                }
            }
        }
        return ans;
    }
};