class Solution {
public:
   int duplicate(vector<int> &nums, int low , int high){
    if(low == high )return low;
    int mid = (low +high)/2;
    int count = 0;
    for(int x:nums){
        if(x<=mid){
            count++;
        }
    }
    if(count>mid){
     
       return  duplicate(nums, low ,mid);
    }
    
     return duplicate(nums, mid +1,high);
    
   }
    int findDuplicate(vector<int>& nums) {
       int low = 1;
       int high = nums.size() -1;
       return duplicate(nums,low,high);

        //  for(long long x =0; x<nums.size();x++){
        //     for(long long y = x+1; y<nums.size();y++){
        //         if(nums[x] == nums[y]){
        //             return nums[x];
        //         }
        //     }
        //  }
        //  return -1;
        
    
}
};