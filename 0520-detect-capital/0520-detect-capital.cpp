class Solution {
public:
    bool detectCapitalUse(string word) {
        if(word.size()==1) return true;
        for(int i=0;i<word.size();++i) {
            if(isupper(word[1])&&islower(word[i])) {
                return false;
            }
            if(!isupper(word[1]) && i>0 && isupper(word[i])){
                return false;
            }
        }
        return true;
    }
};