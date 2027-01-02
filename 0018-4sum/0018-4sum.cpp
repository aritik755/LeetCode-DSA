class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end()); // To avoid duplicate triplets values

        int n = nums.size();

        vector<vector<int>> result;

        for(int i = 0; i < n; i++){
            if(i > 0 && nums[i] == nums[i - 1]) continue; // Avoiding duplicate quadruplets
            for(int j = i + 1; j < n; j++){
                if(j > i + 1 && nums[j] == nums[j - 1]) continue; // Avoiding duplicate quadruplets
                int p = j + 1, q = n - 1;

                while(p < q){
                    long long sum = (long long)nums[i] + nums[j] + nums[p] + nums[q];

                    if(sum > target){
                        q--;
                    }
                    else if(sum < target){
                        p++;
                    }
                    else { // == target
                        result.push_back({nums[i],  nums[j],  nums[p],  nums[q]});
                        p++, q--;

                        while(p < q && nums[p] == nums[p - 1]) p++; // Avoiding duplicate quadruplets
                        while(p < q && nums[q] == nums[q + 1]) q--; // Avoiding duplicate quadruplets
                    }
                }
            }
        }
        return result;
    }
};