class Solution {
public:
    int helper(vector<int> &nums, int start, int end, int n){
        if(start > end) return -1;

        int mid = start + (end - start)/2;

        if((mid == 0 || nums[mid] >= nums[mid - 1]) && (mid == n-1 || nums[mid] >= nums[mid + 1])){
            return mid;
        }
        else if(mid < n-1 && nums[mid + 1] > nums[mid]){
            return helper(nums, mid + 1, end, n);
        }
        else{
            return helper(nums, start, mid - 1, n);
        }
    }
    int findPeakElement(vector<int>& nums) {
        return helper(nums, 0, nums.size() - 1, nums.size());
    }
};