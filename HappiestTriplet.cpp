class Solution {
  public:
  int MINFINDER(int i,int j,int k,vector<int>&a,vector<int>&b,vector<int>&c){
      int mini=min(a[i],b[j]);
      mini=min(mini,c[k]);
      return mini;
  }
  int MAXFINDER(int i,int j,int k,vector<int>&a,vector<int>&b,vector<int>&c){
      int maxi=max(a[i],b[j]);
      maxi=max(maxi,c[k]);
      return maxi;
  }
  
    vector<int> smallestDiff(vector<int>& a, vector<int>& b, vector<int>& c) {
        // code here.
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        sort(c.begin(),c.end());
        int i=0;
        int j=0;
        int k=0;
        int diff=INT_MAX;
        vector<int>ans;
        while(i<a.size()&&j<b.size()&&k<c.size()){
            int minVal=MINFINDER(i,j,k,a,b,c);
            int maxVal=MAXFINDER(i,j,k,a,b,c);
            if(maxVal-minVal<diff){
                diff=maxVal-minVal;
                ans.clear();
                ans.push_back(a[i]);
                ans.push_back(b[j]);
                ans.push_back(c[k]);
            }
            if(a[i]<=b[j]&&a[i]<=c[k]){
                ++i;
            }
            else{
                if(b[j]<a[i]&&b[j]<=c[k]){
                    ++j;
                }
                else{
                    if(c[k]<a[i]&&c[k]<b[j]){
                        ++k;
                    }
                }
            }
            
        }
        sort(ans.begin(),ans.end());
        reverse(ans.begin(),ans.end());
        return ans;
    }
};