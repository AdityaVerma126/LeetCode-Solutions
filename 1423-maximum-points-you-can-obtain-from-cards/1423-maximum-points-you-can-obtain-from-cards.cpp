class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int leftSum =0;
        int rightSum = 0;
        int maxS = 0;
        for(int i = 0;i<k ;i++){
            leftSum += cardPoints[i];
        }
        maxS = leftSum;
        for(int i = 1;i<=k; i++){
            leftSum = leftSum - cardPoints[k-i];
            rightSum += cardPoints[cardPoints.size()-i];
            maxS= max(maxS,leftSum +rightSum);
        }
        return maxS;
    }
};