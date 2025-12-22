struct SNode {
    int val;
    SNode* next;
    SNode(int v) : val(v), next(nullptr) {}
};

class MySinglyLinkedList {
private:
    SNode* head = nullptr;
    SNode* tail = nullptr;
    int n = 0;

public:
    MySinglyLinkedList() = default;

    int get(int index) const {
        if (index < 0 || index >= n) return -1;
        SNode* p = head;
        while (index--) p = p->next;
        return p->val;
    }

    void addAtHead(int val) {
        SNode* x = new SNode(val);
        x->next = head;
        head = x;
        if (n == 0) tail = head;
        ++n;
    }

    void addAtTail(int val) {
        SNode* x = new SNode(val);
        if (!tail) {
            head = tail = x;
        } else {
            tail->next = x;
            tail = x;
        }
        ++n;
    }

    void addAtIndex(int index, int val) {
        if (index < 0) index = 0;
        if (index > n) return;
        if (index == 0) { addAtHead(val); return; }
        if (index == n) { addAtTail(val); return; }

        SNode* prev = head;
        for (int i = 1; i < index; ++i) prev = prev->next;
        SNode* x = new SNode(val);
        x->next = prev->next;
        prev->next = x;
        ++n;
    }

    void deleteAtIndex(int index) {
        if (index < 0 || index >= n) return;

        if (index == 0) {
            SNode* del = head;
            head = head->next;
            if (tail == del) tail = head;  // list may become empty
            delete del;
            --n;
            return;
        }

        SNode* prev = head;
        for (int i = 1; i < index; ++i) prev = prev->next;
        SNode* del = prev->next;
        prev->next = del->next;
        if (del == tail) tail = prev;
        delete del;
        --n;
    }

    ~MySinglyLinkedList() {
        SNode* p = head;
        while (p) { SNode* t = p; p = p->next; delete t; }
    }
};