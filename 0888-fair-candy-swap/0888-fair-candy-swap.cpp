class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
     
        int sumA = accumulate(aliceSizes.begin(),aliceSizes.end(),0);
        int sumB = accumulate(bobSizes.begin(),bobSizes.end(),0);
        int y , x ;
        int remian = (sumB - sumA)/2;
         for(auto x : aliceSizes){
            for(auto y : bobSizes){
                if(y == x + remian) return {x,y};
            }
         }
       return {};

        
    }
};