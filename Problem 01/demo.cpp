#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 7;
    char id[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G'};
    int start[]  = {1, 3, 0, 5, 3, 5, 8};
    int finish[] = {4, 5, 6, 7, 8, 9, 11};

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (finish[i] > finish[j]) {
                swap(finish[i], finish[j]);
                swap(start[i], start[j]);
                swap(id[i], id[j]);
            }
        }
    }

    cout << "Selected Talks: ";
    int count = 1;       
    int lastFinish = finish[0];
    cout << id[0] << " ";

    for (int i = 1; i < n; i++) {
        if (start[i] >= lastFinish) { 
            cout << id[i] << " ";
            lastFinish = finish[i];
            count++;
        }
    }

    cout << "\nTotal Selected Talks: " << count << endl;
    return 0;
}
