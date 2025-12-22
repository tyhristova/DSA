struct DNode {
    int val;
    DNode* prev;
    DNode* next;
    DNode(int v) : val(v), prev(nullptr), next(nullptr) {}
};

class MyDoublyLinkedList {
private:
    DNode* head = nullptr;
    DNode* tail = nullptr;
    int n = 0;

    DNode* nodeAt(int index) const {
        if (index < 0 || index >= n) return nullptr;
        if (index <= n - 1 - index) {
            DNode* p = head;
            while (index--) p = p->next;
            return p;
        } else {
            DNode* p = tail;
            int steps = n - 1 - index;
            while (steps--) p = p->prev;
            return p;
        }
    }

public:
    MyDoublyLinkedList() = default;

    int get(int index) {
        DNode* p = nodeAt(index);
        return p ? p->val : -1;
    }

    void addAtHead(int val) {
        DNode* x = new DNode(val);
        x->next = head;
        if (head) head->prev = x; else tail = x;
        head = x;
        ++n;
    }

    void addAtTail(int val) {
        DNode* x = new DNode(val);
        x->prev = tail;
        if (tail) tail->next = x; else head = x;
        tail = x;
        ++n;
    }

    void addAtIndex(int index, int val) {
        if (index < 0) index = 0;
        if (index > n) return;

        if (index == 0) { addAtHead(val); return; }
        if (index == n) { addAtTail(val); return; }

        DNode* p = nodeAt(index);
        DNode* x = new DNode(val);
        x->prev = p->prev;
        x->next = p;
        p->prev->next = x;
        p->prev = x;
        ++n;
    }

    void deleteAtIndex(int index) {
        if (index < 0 || index >= n) return;

        DNode* p = nodeAt(index);

        if (p == head) head = p->next;
        if (p == tail) tail = p->prev;

        if (p->prev) p->prev->next = p->next;
        if (p->next) p->next->prev = p->prev;

        delete p;
        --n;
    }

    ~MyDoublyLinkedList() {
        DNode* p = head;
        while (p) { DNode* t = p; p = p->next; delete t; }
    }
};