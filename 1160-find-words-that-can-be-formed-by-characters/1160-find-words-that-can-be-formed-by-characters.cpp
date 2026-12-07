class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int ans=0;
        int freq[26]={0};
        for(char c:chars){
            freq[c-'a']++;
        }
        for(string s:words){
            int curr[26]={0};
            bool l=true;
            for(char c:s){
                curr[c-'a']++;
                if(curr[c-'a']>freq[c-'a']){
                    l=false;
                    break;
                }
            }
            if(l) ans+=s.size();
        }
        return ans;
    }
};