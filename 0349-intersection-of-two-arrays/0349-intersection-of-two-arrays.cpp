class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int>num1;
        set<int> num2;
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(),nums2.end());
         for(auto it :nums1){
            num1.insert(it);
         }
         for(auto it :nums2){
            num2.insert(it);
         }
         vector<int>result;
         set_intersection( num1.begin(), num1.end(),
        num2.begin(), num2.end(),
        inserter(result, result.begin()));

        return result;
    }
};