class Solution {
public:
    bool areOccurrencesEqual(string s) {
        unordered_map<char, int> m;
        for(int i = 0; i < s.size(); i++){
            m[s[i]]++;
        }
        int val = m[s[0]];
        for(auto e : m){
            if(e.second != val) return false;
        }
        return true;
    }
};