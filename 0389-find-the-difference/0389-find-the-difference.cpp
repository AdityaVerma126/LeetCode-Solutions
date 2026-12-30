class Solution {
public:
    char findTheDifference(string s, string t) {
        map<char,int>mpp;
        for(auto it :s){
            mpp[it]++;
        }
        for(auto x :t){
            if(mpp[x]>0){
                mpp[x]--;
            }
            else{
                return x;
            }
        }
       return  ' ';
    }
};