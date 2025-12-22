#include <bits/stdc++.h>
using namespace std;

struct Node {
    int x;
    Node* prev;
    Node* next;
    explicit Node(int x) : x(x), prev(nullptr), next(nullptr) {}
};

class CheatList {
    Node* head;
    Node* tail; 
    Node* midTail; 
    int n; 

public:
    CheatList() : head(nullptr), tail(nullptr), midTail(nullptr), n(0) {}

    void add(int val) {
        Node* nd = new Node(val);
        if (!head) {
            head = tail = nd;
            n = 1;
            midTail = nullptr;
            return;
        }
        tail->next = nd;
        nd->prev = tail;
        tail = nd;

        int n_before = n;
        ++n;
        if (n_before % 2 == 1) {
            midTail = (midTail ? midTail->next : head);
        }
    }

    void gun() {
        if (!head) return;
        if (head == tail) {
            delete head;
            head = tail = midTail = nullptr;
            n = 0;
            return;
        }
        int n_before = n;
        Node* t = tail;
        tail = tail->prev;
        tail->next = nullptr;
        delete t;
        --n;

        if (n_before % 2 == 0) {
            midTail = (midTail ? midTail->prev : nullptr);
        }
    }

    void milen() {
        if (n <= 1) return;
        int k = n / 2;
        if (k == 0) return;
        if (!midTail && n >= 2) {
            Node* p = head;
            for (int i = 1; i < k; ++i) p = p->next;
            midTail = (k ? p : nullptr);
        }
        if (!midTail) return; 

        if (midTail == tail) return;

        Node* oldHead = head;
        Node* oldTail = tail;
        Node* newHead = midTail->next;

        oldTail->next = oldHead;
        oldHead->prev = oldTail;

        head = newHead;
        head->prev = nullptr;

        tail = midTail;
        tail->next = nullptr;
        if (n % 2 == 0) midTail = oldTail;
        else            midTail = oldTail->prev;
    }

    int size() const { return n; }

    void print() const {
        Node* p = head;
        bool first = true;
        while (p) {
            if (!first) cout << ' ';
            cout << p->x;
            first = false;
            p = p->next;
        }
        cout << '\n';
    }

    ~CheatList() {
        Node* p = head;
        while (p) { Node* t = p; p = p->next; delete t; }
        head = tail = midTail = nullptr;
        n = 0;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N; 
    if (!(cin >> N)) return 0;

    CheatList cl;
    for (int i = 0; i < N; ++i) {
        string op; 
        cin >> op;
        if (op == "add") {
            int x; cin >> x;
            cl.add(x);
        } else if (op == "gun") {
            cl.gun();
        } else if (op == "milen") {
            cl.milen();
        } else {}
    }

    cout << cl.size() << '\n';
    cl.print();
    return 0;
}