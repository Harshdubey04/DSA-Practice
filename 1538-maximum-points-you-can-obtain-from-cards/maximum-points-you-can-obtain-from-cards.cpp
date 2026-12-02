class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int lsum=0,rsum=0,maxsum=0,ridx=n-1;

        for(int i=0;i<k;i++){
            lsum=lsum+cardPoints[i];
            maxsum=lsum;
        }

        for(int i=k-1;i>=0;i--){
            lsum=lsum-cardPoints[i];
            rsum=rsum+cardPoints[ridx];
            ridx=ridx-1;
            maxsum=max(maxsum,lsum+rsum);
        }

        return maxsum;

    }
};