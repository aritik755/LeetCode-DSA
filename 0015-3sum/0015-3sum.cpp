class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        vector<vector<int>> result; // Unique Triplets

        for(int i = 0; i < n; i++){
            if(i > 0 && nums[i] == nums[i - 1]) continue; // Removing Duplicates
            int j = i + 1, k = n - 1;

            while(j < k){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum < 0) j++;
                else if(sum > 0) k--;
                else{
                    result.push_back({nums[i], nums[j], nums[k]});
                    j++, k--;

                    while(j < k && nums[j] == nums[j - 1]) j++;
                }
            } 
        }

        return result;
    }
};