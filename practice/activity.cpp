#include<iostream>
using namespace std;

int main()
{
    char id[]={'A','B','C','D','E','F','G'};
    int start[]={1,3,0,5,3,5,8};
    int finish[]={4,5,6,7,8,9,11};
    int n=7;

    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(finish[i]>finish[j])
            {
                swap(finish[j],finish[i]);
                swap(start[j],start[i]);
                swap(id[j],id[i]);

            }
        }
    }

    cout<<"select tslk : ";
    int lastime=finish[0];
    int count=1;
    cout<<id[0];

    for(int i=0;i<n;i++)
    {
        if(start[i]>=lastime)
        {
            lastime=finish[i];
            count++;
            cout<<id[i];
        }
    }

    cout<<"\nTotal selected talk : "<<count;
    return 0;


}