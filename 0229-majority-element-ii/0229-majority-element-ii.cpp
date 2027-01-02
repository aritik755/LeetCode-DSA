class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> result;
        unordered_map<int, int> m;
        int min = (int)(nums.size() / 3) + 1;

        for(int i = 0; i < nums.size(); i++){
            m[nums[i]]++;

            if(m[nums[i]] == min){
                result.push_back(nums[i]);
            }
            if(result.size() == 2) break;
        }
        sort(result.begin(), result.end());
        return result;
    }
};