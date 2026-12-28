// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    long long badVersion(long long low, long long high){
        if(low>high)return low;
        long long mid = (low+high)/2;
        if(isBadVersion(mid) == true) {
            return badVersion(low,mid-1);
        }
    
        return badVersion(mid+1,high);
        
        
    }
    int firstBadVersion(int n) {
        long long low = 1;
        long long high = n ;
        return badVersion(low, high );
    }
};