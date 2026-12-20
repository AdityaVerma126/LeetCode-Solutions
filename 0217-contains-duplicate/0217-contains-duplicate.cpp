class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        for(auto i :nums){
            if(s.count(i)){   //s.count(i) checks whether the element already exists
                return true;
            }
            s.insert(i);

        }
        return false;

    }
};




    //     if(!nums.empty()){
    //    for(auto i : nums){
    //     int count  = 0;
    //     for(auto j :nums){
    //         if( i  == j ){
    //             count++;
    //         }
    //         if (count>=2){
    //         return true;
    //     }
    //     }
        
    //    }
    //     }
    //    return false;