class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> substore;
        for(const auto& r:mappings){
            substore[r[0]].insert(r[1]);
        }
        int r=s.size();
        int c=sub.size();
        for(int i=0;i<=r-c;++i){
            bool m=true;
            for(int j=0;j<c;++j){
                char sChar=s[i+j];
                char subChar=sub[j];
                if(subChar==sChar){
                    continue;
                }
                else{
                    if(subChar==sChar || substore[subChar].count(sChar)){
                        continue;
                    }
                    else{
                        m=false;
                        break;
                    }
                }
            }
            if(m) return m;
        }
        return false;
    }
};