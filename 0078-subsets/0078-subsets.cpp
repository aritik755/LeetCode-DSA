class Solution {
public:
    void helper(vector<int> &nums, vector<int> &ans, int i, vector<vector<int>> &main){
        if(i == nums.size()){
            main.push_back({ans}); // store all subsets
            return;
        }
        // include
        ans.push_back(nums[i]);
        helper(nums, ans, i+1, main);
        // exclude
        ans.pop_back();
        helper(nums, ans, i+1, main);
        
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> main;

        helper(nums, ans, 0, main);

        return main;
    }
};