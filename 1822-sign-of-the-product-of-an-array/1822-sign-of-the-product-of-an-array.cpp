class Solution {
public:
    int signFunc(int x){
        if(x > 0) return 1;
        if(x < 0) return -1;
        return 0;
    }
    int arraySign(vector<int>& nums) {
        int ans = 1;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < 0) ans *= -1;
            if(nums[i] == 0) ans = 0;
        }
        return signFunc(ans);
    }
};