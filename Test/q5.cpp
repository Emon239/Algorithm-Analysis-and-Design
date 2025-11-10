#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
int main()
{
    int V,E;
    cin>>V>>E;
    vector<vector<int>>adj(V,vector<int>(V,INT_MAX));

    for(int i=0;i<E;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        adj[u][v]=adj[v][u]=w;
    }

    int src;
    cout<<"Enter the source vertex : ";
    cin>>src;

    vector<int>dist(V,INT_MAX);
    vector<int>visited(V,0);
    dist[src]=0;

    for(int i=0;i<V-1;i++)
    {
        

    }






}