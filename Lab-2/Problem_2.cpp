#include <bits/stdc++.h>
using namespace std;


//sequential search
void sequentialSearch(pair<int, int> orders[], int n) {
    cout << "\nSequential Search: Customers with >3 items (50% discount)\n";
    
    bool found = false;

    for (int i = 0; i < n; i++) {
        if (orders[i].second > 3) {
            cout << "Order_ID: " << orders[i].first << " -> Quantity: " << orders[i].second << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No customers eligible for discount.\n";
}

// binary Search

void binarySearchDiscount(pair<int, int> orders[], int n) {
    cout << "\nBinary Search: Check specific Order_ID for discount\n";
  

    int searchID;
    cout << "Enter an Order_ID to search: ";
    cin >> searchID;

    int low = 0, high = n - 1;
    bool found = false;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (orders[mid].first == searchID) {
            if (orders[mid].second > 3)
                cout << "Order_ID " << searchID << " gets 50% discount! (Quantity: " << orders[mid].second << ")\n";
            else
                cout << "Order_ID " << searchID << " not eligible (Quantity: " << orders[mid].second << ")\n";
            found = true;
            break;
        }
        else if (orders[mid].first < searchID)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (!found)
        cout << "Order_ID " << searchID << " not found.\n";
}

int main() {
    
     const int n = 25; 
    pair<int, int> orders[n] = {
        {105, 2}, {101, 5}, {109, 1}, {103, 4}, {107, 3},
        {110, 6}, {104, 1}, {102, 2}, {108, 4}, {106, 3},
        {123, 6}, {107, 8}, {109, 4}, {100, 3}, {126, 5},
        {180, 9}, {143, 9}, {155, 2}, {107, 9}, {104, 5},
        {167, 9}, {104, 1}, {102, 2}, {108, 4}, {106, 3}
    };


    

    cout << "All Orders:\nOrder_ID\tQuantity\n";
    for (int i = 0; i < n; i++)
        cout << orders[i].first << "\t\t" << orders[i].second << endl;


    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (orders[j].first < orders[minIndex].first)
                minIndex = j;
        }
        swap(orders[i], orders[minIndex]);
    }

    sequentialSearch(orders, n);


    binarySearchDiscount(orders, n);

    return 0;
}
