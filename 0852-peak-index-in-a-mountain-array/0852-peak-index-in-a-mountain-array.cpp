class Solution {
public:
    int helper(vector<int>& arr, int low, int high, int n){
        if(low > high) return -1;

        int mid = low + (high - low)/2;

        if((mid == 0 || arr[mid] >= arr[mid-1]) && (mid == n-1 || arr[mid] >= arr[mid+1])){
            return mid;
        }
        else if(arr[mid] < arr[mid + 1]){
            return helper(arr, mid + 1, high, n);
        }
        else{
            return helper(arr, low, mid - 1, n);
        }
    }
    int peakIndexInMountainArray(vector<int>& arr) {
        return helper(arr, 0, arr.size() - 1, arr.size());
    }
};