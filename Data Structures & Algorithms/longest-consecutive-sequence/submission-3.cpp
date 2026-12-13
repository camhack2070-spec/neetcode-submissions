class Myhashset {
private:
    int SIZE = 100007;
    vector<list<int>> buckets;
    int hash(int key)
    {
        return ((key % SIZE) + SIZE) % SIZE;
    }
    public:
    
    Myhashset(){
        buckets.resize(SIZE);
    }
    void add(int key)
    {
        int idx = hash(key);
        for(const auto& kv : buckets[idx])
        {
            if(kv == key)
            return;
        }
        buckets[idx].emplace_back(key);
    }
    bool find(int key)
    {
        int idx = hash(key);
        for(const auto& kv : buckets[idx])
        {
            if(kv == key)
            return true;
        }
        return false;
    }
};
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        Myhashset st;
        for(int num : nums)
        {
            st.add(num);
        }
        int maxlen = 0;
        for(int a = 0;a < nums.size();++a){
            int curr = nums[a];
            if(!st.find(curr-1))
            {
                int len = 1;
                while(st.find(curr+1))
                {
                ++len;
                ++curr;
                }
                maxlen = max(maxlen,len);
            }
        }
        return maxlen;
    }
};

