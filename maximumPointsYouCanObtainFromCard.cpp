class Solution {
  public:
    int maxScore(vector<int>& cardPoints, int k) {
        // code here.
        int sum=0;
        int j=cardPoints.size()-1;
        int maxi=0;
        for(int i=0;i<k;i++){
            sum=sum+cardPoints[i];
        }
        maxi=sum;
        int i=k-1;
        while(i>=0){
            sum=sum-cardPoints[i];
            sum=sum+cardPoints[j];
            --j;
            --i;
            maxi=max(maxi,sum);
        }
        return maxi;
    }
};
