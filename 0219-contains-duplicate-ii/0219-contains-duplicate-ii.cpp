class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int , int > mpp;
        int remaining;
        for(int i = 0 ; i<nums.size();i++){
            if(mpp.find(nums[i]) == mpp.end()){
                    mpp[nums[i]] = i;

            }
            else{
               auto  a =  mpp[nums[i]];
               if(abs(a-i) <= k) return true;
                 mpp[nums[i]] = i;

            }
        
        }
        return false;
        
        
    }
};