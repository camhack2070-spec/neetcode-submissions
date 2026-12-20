class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> lastIndex;
        int n = static_cast<int>(nums.size());
        for(int i = 0;i < n;++i){
            auto it = lastIndex.find(nums[i]);
            if(it != lastIndex.end() && i - it->second <= k){
                return true;
            }
            lastIndex[nums[i]] = i;
        }
        return false;
    }
};
