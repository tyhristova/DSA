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

class LinkedList {
    SinglyLinkedListNode* head;
    SinglyLinkedListNode* tail;
public:
    SinglyLinkedListNode* insertNodeAtPosition(SinglyLinkedListNode* llist, int data, int position) {
        SinglyLinkedListNode* newNode = new SinglyLinkedListNode(data);

        if (position == 0) {
            newNode->next = llist;
            return newNode;
        }

        SinglyLinkedListNode* curr = llist;
        for (int i = 0; i < position - 1 && curr != nullptr; i++) {
            curr = curr->next;
        }

        newNode->next = (curr ? curr->next : nullptr);
        if (curr) curr->next = newNode;

        return llist;
    }
};