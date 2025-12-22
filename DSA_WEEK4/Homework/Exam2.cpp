#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int x;
    Node* next;

    explicit Node(int x) : x(x), next(nullptr) {}
};

class LinkedList {
public:
    Node* head;
    Node* tail;

    LinkedList() : head(nullptr), tail(nullptr) {}

    void add(int x) {
        Node* n = new Node(x);
        if (!head) {
            head = tail = n;
        } else {
            tail->next = n;
            tail = n;
        }
    }

    // pop_back
//    void gun() {
//        Node* prev = nullptr;
//        Node* temp = head;
//        while(temp && temp->next) {
//            prev = temp;
//            temp = temp->next;
//        }
//        prev->next = nullptr;
//        delete temp;
//    }

    void gun() {
        if (!head) return;
        if (head == tail) { delete head; head = tail = nullptr; return; }
        Node* prev = nullptr;
        Node* cur = head;
        while (cur->next) { prev = cur; cur = cur->next; }
        prev->next = nullptr;
        tail = prev;
        delete cur;
    }

    void moveFirstToBack() {
        if (!head || !head->next) return;
        Node* toBeMoved = head;
        head = head->next;
        tail->next = toBeMoved;
        toBeMoved->next = nullptr;
        tail = toBeMoved;
    }

    // fast and slow pointer
    void milen() {
        if (!head || !head->next) return;
        Node* slow = head;
        Node* fast = head;

        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        while (head != slow) moveFirstToBack();
    }

    int size() const {
        int cnt = 0;
        for (Node* p = head; p; p = p->next) cnt++;
        return cnt;
    }

    void printOneLine(ostream& out) const {
        for (Node* p = head; p; p = p->next) {
            out << p->x;
            if (p->next) out << ' ';
        }
        out << '\n';
    }

    ~LinkedList() {
        Node* p = head;
        while (p) {
            Node* t = p;
            p = p->next;
            delete t;
        }
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    if (!(cin >> q)) return 0;

    LinkedList list;
    while (q--) {
        string op; cin >> op;
        if (op == "add") {
            int x; cin >> x;
            list.add(x);
        } else if (op == "gun") {
            list.gun();
        } else if (op == "milen") {
            list.milen();
        }
    }

    cout << list.size() << '\n';
    list.printOneLine(cout);
    return 0;
}