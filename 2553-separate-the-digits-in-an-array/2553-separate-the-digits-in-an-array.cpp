class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        string ans = "";
        for(int i = 0; i < nums.size(); i++){
            ans += to_string(nums[i]);
        }
        vector<int> ans1;
        for(int i = 0; i < ans.size(); i++){
            ans1.push_back(ans[i] - '0');
        }
        return ans1;
    }
};