class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        vector<int> ans ; 
        int i = n-1;
        while( i >=0){
           
            if(digits[i]== 9){
                digits[i] = 0;
                // digits[i-1] = digits[i-1]+1;
                i--;
                // if(i == 0 && digits[i]== 9){
                //     digits[i] = 0;
                //    digits.insert(digits.begin(),1);
                // }
                
            }
            else{
                digits[i] = digits[i]+1;
                return digits;
            }
        }
         digits.insert(digits.begin(),1);
        return digits;
        
    }
};