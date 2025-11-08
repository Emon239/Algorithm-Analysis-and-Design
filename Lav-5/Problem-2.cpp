#include <iostream>
using namespace std;

class Node {
public:
    int data, height;
    Node *left, *right;
    Node(int val) { data = val; height = 1; left = right = nullptr; }
};

class AVL {
public:
    Node* root;
    AVL() { root = nullptr; }

    int height(Node* n) { return n ? n->height : 0; }

    int getBalance(Node* n) { return n ? height(n->left) - height(n->right) : 0; }

    Node* rightRotate(Node* y) {
        Node* x = y->left;
        Node* T = x->right;
        x->right = y; y->left = T;
        y->height = max(height(y->left), height(y->right)) + 1;
        x->height = max(height(x->left), height(x->right)) + 1;
        return x;
    }

    Node* leftRotate(Node* x) {
        Node* y = x->right;
        Node* T = y->left;
        y->left = x; x->right = T;
        x->height = max(height(x->left), height(x->right)) + 1;
        y->height = max(height(y->left), height(y->right)) + 1;
        return y;
    }

    Node* insert(Node* node, int val) {
        if (!node) return new Node(val);

        if (val < node->data) node->left = insert(node->left, val);
        else if (val > node->data) node->right = insert(node->right, val);
        else return node;

        node->height = 1 + max(height(node->left), height(node->right));
        int balance = getBalance(node);

        if (balance > 1 && val < node->left->data) return rightRotate(node);

        if (balance < -1 && val > node->right->data) return leftRotate(node);

        if (balance > 1 && val > node->left->data) { node->left = leftRotate(node->left); return rightRotate(node); }

        if (balance < -1 && val < node->right->data) { node->right = rightRotate(node->right); return leftRotate(node); }

        return node;
    }

    void insert(int val) { root = insert(root, val); }

    Node* minNode(Node* node) { while (node->left) node = node->left; return node; }

    Node* deleteNode(Node* node, int val) {
        if (!node) return node;

        if (val < node->data) node->left = deleteNode(node->left, val);
        else if (val > node->data) node->right = deleteNode(node->right, val);
        else {
            if (!node->left || !node->right) node = node->left ? node->left : node->right;
            else {
                Node* temp = minNode(node->right);
                node->data = temp->data;
                node->right = deleteNode(node->right, temp->data);
            }
        }

        if (!node) return node;

        node->height = 1 + max(height(node->left), height(node->right));
        int balance = getBalance(node);

        if (balance > 1 && getBalance(node->left) >= 0) return rightRotate(node);
        if (balance > 1 && getBalance(node->left) < 0) { node->left = leftRotate(node->left); return rightRotate(node); }
        if (balance < -1 && getBalance(node->right) <= 0) return leftRotate(node);
        if (balance < -1 && getBalance(node->right) > 0) { node->right = rightRotate(node->right); return leftRotate(node); }

        return node;
    }

    void deleteValue(int val) { root = deleteNode(root, val); }

    void inorder(Node* node) {
        if (!node) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void display() { inorder(root); cout << endl; }
};

int main() {
    AVL tree;
    tree.insert(10);
    tree.insert(20);
    tree.insert(30);
    tree.insert(40);
    tree.insert(50);
    tree.insert(25);

    cout << "AVL Inorder: "; tree.display();

    tree.deleteValue(40);
    cout << "After deleting 40: "; tree.display();
}
