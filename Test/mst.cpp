#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main()
{
    cout<<"Enter the number of Vertices & edge : ";
    int V,E;
    cin>>V>>E;
    vector<vector<int>>g(V,vector<int>(V,0));
    for(int i=0;i<E;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        g[u][v]=g[v][u]=w;

    }

    int arr[V]={0};
    arr[0]=1;
    int total=0;
    cout<<"Edge in MST : ";
    for(int e=0;e<V-1;e++)
    {
        int minEdge=INT_MAX;
        int a=-1,b=-1;

        for(int i=0;i<V;i++)
        {
            if(arr[i])
            {
                for(int j=0;j<V;j++)
                {
                    if(!arr[j]&&g[i][j]!=0&&g[i][j]<minEdge)
                    {
                        minEdge=g[i][j];
                        a=i;
                        b=j;
                    }

                }

            }

        }

        if(a!=-1&&b!=-1)
        {
            cout<<a<<"-"<<b<<g[a][b]<<endl;
            total+=g[a][b];
            arr[b]=1;
        }
    }

    cout<<"Total Cost : "<<total;
    return 0;

}
