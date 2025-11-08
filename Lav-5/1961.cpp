#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BST
{
private:
    Node *root;

    Node *insert(Node *temp, int val)
    {
        if (!temp)
            return new Node(val);
        if (val < temp->data)
            temp->left = insert(temp->left, val);
        else
            temp->right = insert(temp->right, val);
        return temp;
    }

    Node *deleteNode(Node *temp, int val)
    {
        if (!temp)
            return nullptr;
        if (val < temp->data)
            temp->left = deleteNode(temp->left, val);
        else if (val > temp->data)
            temp->right = deleteNode(temp->right, val);
        else
        {
            if (!temp->left && !temp->right)
            {
                delete temp;
                return nullptr;
            }
            else if (temp->left && temp->right)
            {
                Node *minNode = min(temp->right);
                temp->data = minNode->data;
                temp->right = deleteNode(temp->right, minNode->data);
            }
            else
            {
                Node *child = temp->left ? temp->left : temp->right;
                delete temp;
                return child;
            }
        }
        return temp;
    }

    Node *min(Node *temp)
    {
        while (temp && temp->left)
            temp = temp->left;
        return temp;
    }

    Node *max(Node *temp)
    {
        while (temp && temp->right)
            temp = temp->right;
        return temp;
    }

    Node *search(Node *temp, int val)
    {
        if (!temp || temp->data == val)
            return temp;
        if (val < temp->data)
            return search(temp->left, val);
        return search(temp->right, val);
    }

    Node *succ(Node *temp)
    {
        if (!temp)
            return nullptr;
        if (temp->right)
            return min(temp->right);
        Node *succ = nullptr;
        Node *ptr = root;
        while (ptr)
        {
            if (temp->data < ptr->data)
            {
                succ = ptr;
                ptr = ptr->left;
            }
            else if (temp->data > ptr->data)
            {
                ptr = ptr->right;
            }
            else
                break;
        }
        return succ;
    }

    Node *pred(Node *temp)
    {
        if (!temp)
            return nullptr;
        if (temp->left)
            return max(temp->left);
        Node *pred = nullptr;
        Node *ptr = root;
        while (ptr)
        {
            if (temp->data > ptr->data)
            {
                pred = ptr;
                ptr = ptr->right;
            }
            else if (temp->data < ptr->data)
            {
                ptr = ptr->left;
            }
            else
                break;
        }
        return pred;
    }

    void inorder(Node *temp)
    {
        if (!temp)
            return;
        inorder(temp->left);
        cout << temp->data << " ";
        inorder(temp->right);
    }

public:
    BST() : root(nullptr) {}

    void insert(int val) { root = insert(root, val); }
    void deleteNode(int val) { root = deleteNode(root, val); }
    void inorder()
    {
        inorder(root);
        cout << endl;
    }

    int min()
    {
        Node *temp = min(root);
        return temp ? temp->data : -1;
    }

    int max()
    {
        Node *temp = max(root);
        return temp ? temp->data : -1;
    }

    int succ(int val)
    {
        Node *temp = search(root, val);
        if (!temp)
        {
            cout << "Value " << val << " not found in tree!" << endl;
            return -1;
        }
        Node *succNode = succ(temp);
        return succNode ? succNode->data : -1;
    }

    int pred(int val)
    {
        Node *temp = search(root, val);
        if (!temp)
        {
            cout << "Value " << val << " not found in tree!" << endl;
            return -1;
        }
        Node *predNode = pred(temp);
        return predNode ? predNode->data : -1;
    }
};

int main()
{
    BST tree;
    tree.insert(45);
    tree.insert(85);
    tree.insert(89);
    tree.insert(48);
    tree.insert(43);
    tree.insert(95);
    tree.insert(87);

    cout << "Inorder traversal: ";
    tree.inorder();

    cout << "Minimum: " << tree.min() << endl;
    cout << "Maximum: " << tree.max() << endl;

    int val = 85;
    cout << "Successor of " << val << ": " << tree.succ(val) << endl;

    val = 87;
    cout << "Predecessor of " << val << ": " << tree.pred(val) << endl;

    tree.deleteNode(85);
    cout << "After deleting 85, inorder: ";
    tree.inorder();

    tree.insert(22);
    cout << "After inserting 22, inorder: ";
    tree.inorder();

    return 0;
}