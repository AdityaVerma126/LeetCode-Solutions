class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        for(int i = 0; i<arr.size();i++){
            int low = 0;
            int x = arr[i];
            int high = arr.size()-1;
            while(low<=high){
                int mid = (low+high)/2;
                if(arr[mid]== 2*x && mid !=i) return true;
                if(arr[mid]<2*x){
                    low = mid+1;
                }
                else{
                    high = mid-1;
                }

            }
            
        }
        return false;
    }
};