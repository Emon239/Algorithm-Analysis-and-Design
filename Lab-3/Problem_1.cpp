#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n=7;
    char id[]={'A','B','C','D','E','F','G'};
    int start[]={1,3,0,5,3,5,8};
    int finish[]={4,5,6,7,8,9,11};

    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(finish[i]>finish[j])
            {
                swap(finish[i],finish[j]);
                swap(start[i],start[j]);
                swap(id[i],id[j]);
            }
        }

    }

    cout<<"Selected Talk : ";
    int count=1;
    int lasttime=finish[0];
    cout<<id[0]<<" ";


    for(int i=1;i<n;i++)
    {
        if(start[i]>=lasttime)
        {
            cout<<id[i]<<" ";
            lasttime=finish[i];
            count++;
        }


    }


    cout<<"\nThe total selected talk : "<<count<<endl;
    return 0;



}
