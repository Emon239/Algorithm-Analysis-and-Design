#include <bits/stdc++.h>
using namespace std;

#define V 5
#define E 7
#define INF 9999

int graph[V][V] = {
    {0, 10, 40, 0, 0},
    {10, 0, 25, 50, 0},
    {40, 25, 0, 15, 30},
    {0, 50, 15, 0, 20},
    {0, 0, 30, 20, 0}
};

int edgeU[E] = {0, 0, 1, 1, 2, 2, 3};
int edgeV[E] = {1, 2, 2, 3, 3, 4, 4};
int edgeW[E] = {10, 40, 25, 50, 15, 30, 20};

int parent[V];
int findParent(int i) {
    if (parent[i] == i) return i;
    return parent[i] = findParent(parent[i]);
}
void kruskal() {
    cout << "Kruskal's Algorithm (MST):\n";

    for(int i=0;i<E-1;i++)
        for(int j=0;j<E-i-1;j++)
            if(edgeW[j] > edgeW[j+1]){
                swap(edgeW[j], edgeW[j+1]);
                swap(edgeU[j], edgeU[j+1]);
                swap(edgeV[j], edgeV[j+1]);
            }

    for(int i=0;i<V;i++) parent[i]=i;
    int total=0;

    for(int i=0;i<E;i++){
        int u=edgeU[i], v=edgeV[i], w=edgeW[i];
        int pu=findParent(u), pv=findParent(v);
        if(pu != pv){
            cout << char('A'+u) << "-" << char('A'+v) << " : " << w << " Lacs\n";
            total += w;
            parent[pu] = pv;
        }
    }
    cout << "Total Minimum Cost = " << total << " Lacs\n\n";
}

void prim() {
    cout << "Prim's Algorithm (MST starting from A):\n";
    int key[V], par[V];
    bool used[V]={false};
    for(int i=0;i<V;i++) key[i]=INF;
    key[0]=0; par[0]=-1;

    for(int i=0;i<V-1;i++){
        int u=-1;
        for(int j=0;j<V;j++)
            if(!used[j] && (u==-1 || key[j]<key[u])) u=j;
        used[u]=true;

        for(int v=0;v<V;v++)
            if(graph[u][v] && !used[v] && graph[u][v]<key[v])
                key[v]=graph[u][v], par[v]=u;
    }

    int total=0;
    for(int i=1;i<V;i++){
        cout << char('A'+par[i]) << "-" << char('A'+i) << " : " << graph[i][par[i]] << " Lacs\n";
        total += graph[i][par[i]];
    }
    cout << "Total Minimum Cost = " << total << " Lacs\n\n";
}

void dijkstra(int src, int dest){
    cout << "Dijkstra's Algorithm (Shortest Path A->E):\n";
    int dist[V], par[V];
    bool vis[V]={false};
    for(int i=0;i<V;i++) dist[i]=INF, par[i]=-1;
    dist[src]=0;

    for(int i=0;i<V-1;i++){
        int u=-1;
        for(int j=0;j<V;j++)
            if(!vis[j] && (u==-1 || dist[j]<dist[u])) u=j;
        vis[u]=true;

        for(int v=0;v<V;v++)
            if(graph[u][v] && !vis[v] && dist[u]+graph[u][v]<dist[v])
                dist[v]=dist[u]+graph[u][v], par[v]=u;
    }

    vector<int> path;
    for(int v=dest; v!=-1; v=par[v]) path.push_back(v);
    reverse(path.begin(), path.end());

    for(int i=0;i<path.size();i++){
        cout << char('A'+path[i]);
        if(i!=path.size()-1) cout << " -> ";
    }
    cout << "\nTotal Minimum Cost = " << dist[dest] << " Lacs\n";
}

int main(){
    kruskal();
    prim();
    dijkstra(0,4); 
}
