#include <iostream>
using namespace std;

#define MAX 3
#define MIN 1

class BTreeNode {
public:
    int val[MAX + 1], count;
    BTreeNode* link[MAX + 1];
};

class BTree {
    BTreeNode* root;
public:
    BTree() { root = nullptr; }

    BTreeNode* createNode(int val, BTreeNode* child) {
        BTreeNode* newNode = new BTreeNode;
        newNode->val[1] = val;
        newNode->count = 1;
        newNode->link[0] = root;
        newNode->link[1] = child;
        return newNode;
    }

    void insert(int val) {
        cout << "Inserting " << val << endl;
        root = insertNode(root, val, nullptr);
    }

    BTreeNode* insertNode(BTreeNode* node, int val, BTreeNode* child) {
        if (node == nullptr) return createNode(val, child);

        if (val < node->val[1]) {
            node->link[0] = insertNode(node->link[0], val, child);
        } else if (val > node->val[node->count]) {
            node->link[node->count] = insertNode(node->link[node->count], val, child);
        } else {
            node->val[node->count + 1] = val;
            node->count++;
        }
        return node;
    }

    void display(BTreeNode* node) {
        if (node) {
            for (int i = 0; i < node->count; i++) {
                display(node->link[i]);
                cout << node->val[i + 1] << " ";
            }
            display(node->link[node->count]);
        }
    }

    void show() {
        display(root);
        cout << endl;
    }
};

int main() 
{
    BTree b;
    b.insert(10);
    b.insert(20);
    b.insert(5);
    b.insert(6);
    b.insert(12);

    cout << "B-Tree Traversal: ";
    b.show();
}
