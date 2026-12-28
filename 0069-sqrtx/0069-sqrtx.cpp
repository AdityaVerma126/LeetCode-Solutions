class Solution {
public:
   long long sqrtof(long long  x, long long low, long long high, long long  ans){
    if(low>high)return ans;
    long long mid = (low +high)/2;
    if(mid <= x/mid){
       return  sqrtof(x, mid+1,high,mid);
    }
    
    return sqrtof(x,low,mid-1,ans);
     }
    int mySqrt(int x) {
        long long high  = x;
        long long low =1;
         long long  ans = 0;
        return sqrtof(x,low,high, ans);
        
        
    }
};