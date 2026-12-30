class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        for(auto it:arr){
            mpp[it]++;
        }
        for(auto it: arr){
            if(mpp[it]==1){
                k--;
            }
            if(k == 0) return it;
        }

     return "";






        // unordered_map<string,int>mpp;
        // for(auto it:arr){
        //     mpp[it]++;
        // }
        // vector<string> ans;
        // for(auto it :arr){
        //     if(mpp[it]==1){
        //         ans.push_back(it);
        //     }
            
        // }
        // if(k>= 1 && k <= ans.size()) return ans[k-1];
        
        
        // return "";
    }
};