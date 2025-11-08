#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    string id;
    double cost;
    double value;
    double ratio;
};

int main() {
    double budget = 500000;
    vector<Item> items = {
        {"P1", 300000, 40, 0},
        {"P2", 100000, 25, 0},
        {"P3", 350000, 50, 0},
        {"P4", 100000, 18, 0},
        {"P5", 50000, 12, 0}
    };

    for (auto &it : items) it.ratio = it.value / it.cost;

    sort(items.begin(), items.end(), [](Item a, Item b) {
        return a.ratio > b.ratio;
    });

    double totalCost = 0, totalValue = 0;
    vector<string> selected;

    for (auto &it : items) {
        if (totalCost + it.cost <= budget) {
            totalCost += it.cost;
            totalValue += it.value;
            selected.push_back(it.id);
        }
    }

    cout << "Selected Items (Greedy): ";
    for (auto &id : selected) cout << id << " ";
    cout << "\nTotal Cost: " << totalCost;
    cout << "\nTotal Impact Score: " << totalValue << endl;

    return 0;
}
