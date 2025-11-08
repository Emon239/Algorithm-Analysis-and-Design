#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() 
{
    int V, E;
    cin >> V >> E;
    vector<vector<int>> adj(V, vector<int>(V, INT_MAX)); 

    for (int i = 0; i < E; i++) 
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u][v] = w;
        adj[v][u] = w; 
    }

    int src;
    cout << "Enter source: ";
    cin >> src;

    vector<int> dist(V, INT_MAX);  
    vector<int> visited(V, 0);     

    dist[src] = 0;

    for (int i = 0; i < V - 1; i++) 
    {
      
        int x = -1;
        for (int j = 0; j < V; j++) 
        {
            if (!visited[j] && (x == -1 || dist[j] < dist[x])) 
            {
                x = j;
            }
        }

        visited[x] = 1;

        for (int k = 0; k < V; k++) 
        {
            if (!visited[k] && adj[x][k] != INT_MAX) 
            {
                if (dist[x] + adj[x][k] < dist[k]) {
                    dist[k] = dist[x] + adj[x][k];
                }
            }
        }
    }

    cout << "Shortest Path distances from source " << src << ":\n";
    for (int i = 0; i < V; i++) 
    {
            cout << src << " -> " << i << " : " << dist[i] << "\n";
    }

    return 0;
}
