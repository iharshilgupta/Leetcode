class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> store;
        for(int i=0;i<nums.size();++i){
            store[nums[i]]=i;
        }
        for(const auto& a:operations){
            int old=a[0];
            int nw=a[1];
            int pos=store[old];
            nums[pos]=nw;
            store.erase(old);
            store[nw]=pos;

        }
        return nums;
    }
};