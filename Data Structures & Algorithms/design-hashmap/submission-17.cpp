class MyHashMap {
    private:
    const int SIZE = 10007;
    vector<list<pair<int,int>>> buckets;
    int hash(int key){
        return key % SIZE;
    }
    
public:
    MyHashMap() {
       buckets.resize(SIZE);
    }
    
    void put(int key, int value) {
        int idx = hash(key);
        for(auto& kv : buckets[idx]){
            if(kv.first == key){
                kv.second = value;
                return;
            }
        }
        buckets[idx].emplace_back(key,value);
    }
    
    int get(int key) {
        int idx = hash(key);
        for(const auto& kv : buckets[idx]){
            if(kv.first == key){
                return kv.second;
            }
        }
        return -1; 
    }
    
    void remove(int key) {
        int idx = hash(key);
        for(auto kv = buckets[idx].begin(); kv != buckets[idx].end();++kv)
        {
            if(kv->first == key)
            {
                buckets[idx].erase(kv);
                return;
            }
        } 
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 **/ 