class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char, int> m;
        for(int i = 0; i < s.size(); i++){
            m[s[i]]++;
        }
        int max1 = 0, max2 = 0;
        for(auto ele : m){
            if(ele.first == 'a' || ele.first == 'e' || ele.first == 'i' || ele.first == 'o' || ele.first == 'u'){
                max1 = max(max1, ele.second);
            }
            else {
                max2 = max(max2, ele.second);
            }
        }
        return max1 + max2;
    }
};