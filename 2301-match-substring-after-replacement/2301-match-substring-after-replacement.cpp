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
            // for(int j=0;j<mappings[0].size();++j){
            //     if(mappings[i][j])
            // }
            bool m=true;
            // string rowStr(mappings[i].begin(),mappings[i].end());
            // int left=0;
            // string window="";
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