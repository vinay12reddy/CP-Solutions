class LruCache {
    public:
    list<pair<int,int>>dll;
    unordered_map<int, list<pair<int,int>>::iterator> mp;
    int capacity;
    LruCache(int cacheCapacity) {
        this->capacity = cacheCapacity;
    }
    
    int getValue(int cacheKey){
        if(mp.find(cacheKey) == mp.end()){
            return-1;
        }
        auto it = mp[cacheKey];
        int value = it->second;
        
        dll.erase(it);
        dll.push_front({cacheKey,value});
        mp[cacheKey] = dll.begin();
        
        return value;
    }
    
    void putValue(int cacheKey, int cacheValue) {
        if(mp.find(cacheKey) != mp.end()){
            dll.erase(mp[cacheKey]);
            mp.erase(cacheKey);
        }
        if(dll.size() == capacity){
            int lrukey = dll.back().first;
            dll.pop_back();
            mp.erase(lrukey);
        }
        dll.push_front({cacheKey,cacheValue});
        mp[cacheKey] = dll.begin();
        
    }
    
};

