#include <iostream>
#include <string>
#include <cctype>

using namespace std;

struct Node {
    int key;
    int value;
    Node* next;
    Node(int k, int v) : key(k), value(v), next(nullptr) {}
};

class LRUCache {
    int cap;
    int sz;
    Node* head;

    bool findWithPrev(int key, Node*& prev, Node*& curr) {
        prev = nullptr;
        curr = head;
        while (curr) {
            if (curr->key == key) return true;
            prev = curr;
            curr = curr->next;
        }
        return false;
    }

    void moveToFront(Node* prev, Node* curr) {
        if (!curr || curr == head) return;
        prev->next = curr->next;
        curr->next = head;
        head = curr;
    }

public:
    explicit LRUCache(int capacity) : cap(max(0, capacity)), sz(0), head(nullptr) {}

    ~LRUCache() {
        Node* p = head;
        while (p) {
            Node* t = p;
            p = p->next;
            delete t;
        }
        head = nullptr;
    }

    int get(int key) {
        Node *prev = nullptr, *curr = nullptr;
        if (!findWithPrev(key, prev, curr)) return -1;
        moveToFront(prev, curr);
        return head->value;
    }

    void put(int key, int value) {
        if (cap == 0) return;

        Node *prev = nullptr, *curr = nullptr;
        if (findWithPrev(key, prev, curr)) {
            curr->value = value;
            moveToFront(prev, curr);
            return;
        }

        Node* n = new Node(key, value);
        n->next = head;
        head = n;

        if (sz == cap) {
            evictLRU();
        } else {
            ++sz;
        }
    }

    void evictLRU() {
        if (!head) return;

        if (!head->next) {
            delete head;
            head = nullptr;
            sz = 0;
            return;
        }

        Node* p = head;
        while (p->next && p->next->next) p = p->next;
        Node* tail = p->next;
        p->next = nullptr;
        delete tail;
    }

    void overheatEvict() {
        if (!head) return;
        if (!head->next) {
            delete head;
            head = nullptr;
            sz = 0;
            return;
        }
        Node* p = head;
        while (p->next && p->next->next) p = p->next;
        Node* tail = p->next;
        p->next = nullptr;
        delete tail;
        --sz;
    }
};

static inline string lower_str(string s) {
    for (char& c : s) c = (char)tolower((unsigned char)c);
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int C, Q, K;
    if (!(cin >> C >> Q >> K)) return 0;

    LRUCache cache(C);

    for (int i = 1; i <= Q; ++i) {
        string op;
        cin >> op;
        string lop = lower_str(op);

        if (lop == "put") {
            int key, value;
            cin >> key >> value;
            cache.put(key, value);
        } else if (lop == "get") {
            int key;
            cin >> key;
            cout << cache.get(key) << "\n";
        } else {
            string rest;
            getline(cin, rest);
        }

        if (K > 0 && (i % K == 0)) {
            cache.overheatEvict();
        }
    }

    return 0;
}