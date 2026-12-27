class MyHashSet {
private:
    vector<int> arr;

public:
    MyHashSet() {
        arr.resize(1000001,-1);
    }
    
    void add(int key) {
        arr[key] = key;
    }
    
    void remove(int key) {
       arr[key] = -1;
    }
    
    bool contains(int key) {
        if (arr[key] != -1){
            return true;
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