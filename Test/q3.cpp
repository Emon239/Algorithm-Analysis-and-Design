#include<iostream>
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

    int cnt=1;
    int lastTime=finish[0];
    cout<<id[0];

    for(int i=0;i<n;i++)
    {
        if(lastTime<=start[i])
        {
            lastTime=finish[i];
            cnt++;
            cout<<id[i];


        }
    }

    cout<<"Total Work : "<<cnt<<endl;
    return 0;
}