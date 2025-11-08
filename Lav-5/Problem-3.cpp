#include <iostream>
#include <map>
using namespace std;

int main() 
{
    map<int, string> rbTree;
    rbTree[50] = "A";
    rbTree[30] = "B";
    rbTree[70] = "C";
    rbTree[20] = "D";
    rbTree[40] = "E";
    rbTree[60] = "F";
    cout << "Red-Black Tree (Inorder Sorted):" << endl;
    for (auto x : rbTree)
        cout << x.first << " ";
    cout << endl;
    int key = 40;
    if (rbTree.find(key) != rbTree.end())
        cout << "Found " << key << endl;
    else
        cout << "Not found" << endl;

    rbTree.erase(30);
    cout << "After deleting 30:" << endl;
    for (auto x : rbTree)
        cout << x.first << " ";
    cout << endl;
}
