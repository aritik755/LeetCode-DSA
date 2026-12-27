class Solution {
public:
    void helper(vector<int> &nums, vector<int> &ans, int i, vector<vector<int>> &main){
        if(i == nums.size()){
            main.push_back(ans);
            return;
        }

        helper(nums, ans, i+1, main);
        ans.push_back(nums[i]);

        helper(nums, ans, i+1, main);
        ans.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> main;

        helper(nums, ans, 0, main);

        return main;
    }
};