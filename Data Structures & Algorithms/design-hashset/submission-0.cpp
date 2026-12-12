class MyHashSet {
    private:
    int SIZE = 10007;
    vector<list<int>> buckets;
    int hash(int key){
        return key%SIZE;
    }
public:
    MyHashSet() {
        buckets.resize(SIZE);
    }
    
    void add(int key) {
        int idx = hash(key);
        for(auto kv: buckets[idx]){
            if(kv == key){
                return;
            }
        }
        buckets[idx].emplace_back(key);
        return;
    }
    
    void remove(int key) {
        int idx = hash(key);
        for(auto x = buckets[idx].begin();x != buckets[idx].end();++x){
            if(*x == key){
                buckets[idx].erase(x);
                return;
            }
        }
    }
    
    bool contains(int key) {
        int idx = hash(key);
        for(const auto& x : buckets[idx]){
            if(x == key){
                return true;
            }
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */