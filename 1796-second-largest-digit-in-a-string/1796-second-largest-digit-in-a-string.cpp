class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second =  -1;
        for(int i = 0; i<s.size(); i++){
            if(s[i]< '0'|| s[i]> '9' )continue;
            int digit = s[i] -'0';
            if(digit == largest )continue;
            if(digit>largest){
                second = largest;
                largest = digit;
            }
            else if (digit<largest && digit>second){
                second = digit;
            }
        }
        return second;
        
    }
};