class Solution {
public:
    string reversePrefix(string word, char ch) {
        string s = "";
        int n = -1;
        for(int i = 0; i < word.size(); i++){
            s += word[i];
            if(word[i] == ch){
                n = i;
                break;
            } 
        }
        if(n != -1){
            reverse(s.begin(), s.end());
            for(int i = n+1; i < word.size(); i++){
                s += word[i];
            }
        }
        else {
            return word;
        }
        return s;
    }
};