#include <iostream>
#include <queue>
#include <stack>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;

    Node(int value, Node* left = nullptr, Node* right = nullptr)
        : value(value), left(left), right(right) {
    }
    Node(const Node& other) = delete;
    Node& operator=(const Node& other) = delete;
};

class BinarySearchTree {
private:
    Node* root = nullptr;

    Node* _insert(Node* current, int value);
    bool _contains(const Node* current, int value) const;
    Node* _remove(Node* current, int value);
    void _dfs(const Node* current) const;
public:
    BinarySearchTree() = default;
    BinarySearchTree(const BinarySearchTree& other);
    BinarySearchTree& operator=(const BinarySearchTree& other);
    ~BinarySearchTree();

    bool contains(const int) const;
    void insert(const int);
    void remove(const int);

    // Not needed for the state exam implementation
    void dfs() const;
    void iterativeDfs() const;
    void bfs() const;
private:
    void free(Node* curr);
    static Node* deepCopy(const Node* curr);
};

Node* BinarySearchTree::_insert(Node* current, const int value) {
    if (!current) {
        return new Node(value);
    }

    if (current->value < value) {
        current->right = _insert(current->right, value);
    }
    else if (value < current->value) {
        current->left = _insert(current->left, value);
    }

    return current;
}

bool BinarySearchTree::_contains(const Node* current, const int value) const {
    if (!current) {
        return false;
    }

    if (current->value == value) {
        return true;
    }

    return current->value > value ? _contains(current->left, value) : _contains(current->right, value);
}

Node* BinarySearchTree::_remove(Node* current, const int value) {
    if (!current) {
        return nullptr;
    }

    if (value < current->value) {
        current->left = _remove(current->left, value);
    }
    else if (current->value < value) {
        current->right = _remove(current->right, value);
    }
    else {
        if (!current->left && !current->right) {
            delete current;
            return nullptr;
        }
        if (!current->left) {
            auto temp = current->right;
            delete current;
            return temp;
        }
        if (!current->right) {
            auto temp = current->left;
            delete current;
            return temp;
        }

        Node* iter = current->right;
        while (iter->left) {
            iter = iter->left;
        }

        current->value = iter->value;
        current->right = _remove(current->right, current->value);
    }

    return current;
}
