#include <bits/stdc++.h>
using namespace std;

void display(pair<int, int> order[], int n) 
{
    cout << "Order_ID  Quantity\n";
    for (int i = 0; i < n; i++)
    {
        cout << order[i].first << "  " << order[i].second << endl;
    }
    
}

// Selection Sort
void selectionSort(pair<int, int> arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j].first < arr[minIndex].first)
                minIndex = j;
        }
        swap(arr[i], arr[minIndex]);
    }
}
// Insertion Sort
void insertionSort(pair<int, int> arr[], int n) {
    for (int i = 1; i < n; i++) {
        pair<int, int> key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j].first > key.first) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Bubble Sort
void bubbleSort(pair<int, int> arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].first > arr[j + 1].first)
                swap(arr[j], arr[j + 1]);
        }
    }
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

    cout << "Original Orders: \n";
    display(orders, n);

    pair<int, int> s1[n], s2[n], s3[n];
    for (int i = 0; i < n; i++) {
        s1[i] = orders[i];
        s2[i] = orders[i];
        s3[i] = orders[i];
    }

    // Selection Sort
    selectionSort(s1, n);
    cout << "After Selection Sort\n";
    display(s1, n);

    // Insertion Sort
    insertionSort(s2, n);
    cout << "After Insertion Sort\n";
    display(s2, n);
    
    // Bubble Sort
    bubbleSort(s3, n);
    cout << "After Bubble Sort\n";
    display(s3, n);


    return 0;
}
