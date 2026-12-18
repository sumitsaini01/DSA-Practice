#include<iostream>
#include<unordered_map>
using namespace std;

class node {
public:
    int key;
    int value;
    node* next;
    node* prev;

    node(int k, int v) {
        key = k;
        value = v;
        next = nullptr;
        prev = nullptr;
    }
};

class LRUCache {
private:
    int capacity;
    node* head;
    node* tail;
    unordered_map<int, node*> cache;

public:
    LRUCache(int cap) {
        capacity = cap;
        head = new node(0, 0);
        tail = new node(0, 0);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (cache.find(key) != cache.end()) {
            node* n = cache[key];
            remove(n);
            insert(n);
            return n->value;
        }
        return -1;
    }

    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            remove(cache[key]);
        }
        if (cache.size() == capacity) {
            node* last = tail->prev;
            remove(last);
            cache.erase(last->key);
        }
        node* n = new node(key, value);
        insert(n);
        cache[key] = n;
    }

private:
    void insert(node* n) {
        node* next = head->next;
        head->next = n;
        n->prev = head;
        n->next = next;
        next->prev = n;
    }

    void remove(node* n) {
        node* prev = n->prev;
        node* next = n->next;
        prev->next = next;
        next->prev = prev;
    }
};

int main() {
    LRUCache cache(2); // capacity of 2

    cache.put(1, 1);
    cache.put(2, 2);
    cout << cache.get(1) << endl; // returns 1
    cache.put(3, 3); // evicts key 2
    cout << cache.get(2) << endl; // returns -1 (not found)
    cache.put(4, 4); // evicts key 1
    cout << cache.get(1) << endl; // returns -1 (not found)
    cout << cache.get(3) << endl; // returns 3
    cout << cache.get(4) << endl; // returns 4

    return 0;
}