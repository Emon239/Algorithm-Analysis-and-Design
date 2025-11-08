#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <climits>
using namespace std;

void phase1() {
    cout << "=== PHASE 1: Resource Acquisition ===" << endl;
    
    struct Item {
        string name;
        int cost;
        int impact;
    };
    
    vector<Item> items = {
        {"P1", 300000, 40},
        {"P2", 100000, 25},
        {"P3", 350000, 50},
        {"P4", 100000, 18},
        {"P5", 50000, 12}
    };
    
    int budget = 500000;
    int n = items.size();
    int maxImpact = 0;
    vector<string> bestItems;
 
    for (int mask = 0; mask < (1 << n); mask++) {
        int totalCost = 0;
        int totalImpact = 0;
        vector<string> selected;
        
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                totalCost += items[i].cost;
                totalImpact += items[i].impact;
                selected.push_back(items[i].name);
            }
        }
        
        if (totalCost <= budget && totalImpact > maxImpact) {
            maxImpact = totalImpact;
            bestItems = selected;
        }
    }
    
    cout << "Selected items: ";
    for (string item : bestItems) {
        cout << item << " ";
    }
    cout << "\nTotal Impact Score: " << maxImpact << endl;
    cout << endl;
}

void phase2() {
    cout << "=== PHASE 2: Resource Distribution ===" << endl;
    
    
    int V = 7; 
    vector<vector<int>> capacity(V, vector<int>(V, 0));
    
   
    capacity[0][1] = 10;
    capacity[0][2] = 10; 
    capacity[1][3] = 8;
    capacity[1][4] = 7;
    capacity[2][4] = 6;
    capacity[2][5] = 9; 
    capacity[3][6] = 8;
    capacity[4][6] = 10;
    capacity[5][6] = 9; 
    
    int source = 0, sink = 6;
    int max_flow = 0;
    
    while (true) {
     
        vector<int> parent(V, -1);
        queue<int> q;
        q.push(source);
        parent[source] = source;
        
        while (!q.empty() && parent[sink] == -1) {
            int u = q.front();
            q.pop();
            
            for (int v = 0; v < V; v++) {
                if (parent[v] == -1 && capacity[u][v] > 0) {
                    parent[v] = u;
                    q.push(v);
                }
            }
        }
        
        if (parent[sink] == -1) break; 
        
        int path_flow = INT_MAX;
        for (int v = sink; v != source; v = parent[v]) {
            int u = parent[v];
            path_flow = min(path_flow, capacity[u][v]);
        }
   
        for (int v = sink; v != source; v = parent[v]) {
            int u = parent[v];
            capacity[u][v] -= path_flow;
            capacity[v][u] += path_flow; 
        }
        
        max_flow += path_flow;
    }
    
    cout << "Maximum flow from Warehouse to Distribution Center: " 
         << max_flow << " tons per day" << endl;

    cout << "\nDistribution Network:" << endl;
    cout << "S -> T1: " << capacity[0][1] << " remaining capacity" << endl;
    cout << "S -> T2: " << capacity[0][2] << " remaining capacity" << endl;
    cout << "T1 -> P2: " << capacity[1][3] << " remaining capacity" << endl;
    cout << "T1 -> P3: " << capacity[1][4] << " remaining capacity" << endl;
    cout << "T2 -> P3: " << capacity[2][4] << " remaining capacity" << endl;
    cout << "T2 -> P5: " << capacity[2][5] << " remaining capacity" << endl;
    cout << "P2 -> D: " << capacity[3][6] << " remaining capacity" << endl;
    cout << "P3 -> D: " << capacity[4][6] << " remaining capacity" << endl;
    cout << "P5 -> D: " << capacity[5][6] << " remaining capacity" << endl;
}

int main() {
    phase1();
    phase2();
    return 0;
}