class Solution {
public:
    bool canJump(vector<int>& nums) {
        int fuel = 0;
        int i =0;
        while(i<nums.size()){
         fuel = max(fuel,nums[i]);
         if(fuel<=0 && i != nums.size()-1)break;
         if(fuel >= (nums.size()-i-1) ){
            return true;
         }
         else{
            i++;
            fuel--;
         }
        }
        return false;
        
    }
};