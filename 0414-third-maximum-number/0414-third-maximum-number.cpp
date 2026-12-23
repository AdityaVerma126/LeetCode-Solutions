class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long first1 = LLONG_MIN;
        long long second = LLONG_MIN;
      long long third= LLONG_MIN;
      

        for(int i = 0; i<nums.size();i++){
            if (nums[i] == first1 || nums[i] == second || nums[i] == third) {
                continue;
            }
            if(nums[i]>first1){
                third  = second;
                second = first1;
                first1 =  nums[i];

            }
            else if( nums[i]>second){
                third = second;
                second  = nums[i];
            }
            else if (nums[i]>third){
                third  = nums[i];

            }
        }
        if(third == LLONG_MIN){ 

          return first1;
        }
        
      return third;
    }
};