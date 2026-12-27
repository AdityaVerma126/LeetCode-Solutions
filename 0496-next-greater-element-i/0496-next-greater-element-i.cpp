class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        // num1 subset num2
        vector<int> ans(nums1.size(),-1);

        for(int x =0; x<nums1.size();x++){
            for(int y = 0;y<nums2.size();y++){
                if(nums1[x] == nums2[y]){
                    for(int z = y; z<nums2.size();z++){
                        if(nums2[z]>nums2[y]){
                            ans[x] = nums2[z];
                            break;
                        }
                    }
                }
            }
        }
        return ans;
        
    }
};