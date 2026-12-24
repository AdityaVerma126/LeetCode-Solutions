class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
     unordered_map<int,int> mpp, first ,last;
     int degree = 0;
     for(int i = 0; i < nums.size(); i++){
        int val = nums[i];
        mpp[val]++; 

        if(first.find(val) == first.end()){
            first[val] = i;
        }
        last[val] =i;
        degree = max(degree , mpp[val]);
     }
     int ans = nums.size();
     for(auto it :mpp){
        if(it.second == degree){
            ans = min(ans, last[it.first]-first[it.first]+1);
        }

     }
     return ans;
     
    }
};