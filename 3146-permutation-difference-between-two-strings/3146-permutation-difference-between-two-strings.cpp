class Solution {
public:
    int findPermutationDifference(string s, string t) {
        map<char,int>mpp;
        for(int i = 0; i<s.size();i++){
            mpp[s[i]] = i;
        }
        int sum = 0;
        for(int i = 0; i<t.size();i++ ){
            
                sum +=  abs(mpp[t[i]] - i);
        }
        return sum;
    }
};