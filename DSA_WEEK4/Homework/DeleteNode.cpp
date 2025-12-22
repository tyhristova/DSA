//
// Created by Teodora Hristova on 3.11.25.
//

struct SinglyLinkedListNode {
    int data;
    SinglyLinkedListNode* next;

    SinglyLinkedListNode(int node_data) {
        this->data = node_data;
        this->next = nullptr;
    }
};

class SinglyLinkedList {
    SinglyLinkedListNode* head;
    SinglyLinkedListNode* tail;
public:
    SinglyLinkedListNode* deleteNode(SinglyLinkedListNode* llist, int position) {
        if (!llist) return nullptr;

        if (position == 0) {
            SinglyLinkedListNode* temp = llist;
            llist = llist->next;
            delete temp;
            return llist;
        }

        SinglyLinkedListNode* curr = llist;
        for (int i = 0; i < position - 1 && curr; i++) {
            curr = curr->next;
        }

        if (!curr || !curr->next) return llist;

        SinglyLinkedListNode* toDelete = curr->next;
        curr->next = toDelete->next;
        delete toDelete;

        return llist;
    }
};