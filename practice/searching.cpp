#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void sequentialSearch(pair<int,int>arr[],int n)
{
    int elem;
    cin>>elem;
    bool found=false;
    for(int i=0;i<n;i++)
    {
        if(elem==arr[i].first)
        {
            if(arr[i].second>=3)
            {
                cout<<"Offer available";
            }
            else
            {
                cout<<"Offer not Available";
            }
            found=true;
            break;
            
        }

       
    }
     if(!found)
        {
            cout<<"Elelment not available";
        }


}

void binarySearch(pair<int,int>arr[],int n)
{
    int low=0;
    int high=n-1;
    int mid;
    int elem;

    cout<<"Enter the Searching Element : ";
    cin>>elem;
    bool found=false;


    while(low<=high)
    {
        mid=(low+high)/2;
        if(elem==arr[mid].first)
        {
            if(arr[mid].second>3)
            {
                cout<<"Order Id : "<<arr[mid].first<<" is eligible for offer.";
                
            }
            else
            {
                cout<<"Not elegible for offer.";
            }

            found=true;
            break;

        }

        else if(arr[mid].first>elem)
        {
            high=mid-1;
        }
        else
        {
            low=mid+1;

        }

    }
    if(!found)
    {
        cout<<"Order Id "<<elem<<" is not found";
    }

}

int main()
{
    const int n=5;
    pair<int,int>order[n]={
        {2,4},{1,5},{3,0},{5,2},{4,2}
    };

    for(int i=0;i<n;i++)
    {
        cout<<order[i].first<<"\t\t"<<order[i].second<<endl;
    }

    sort(order,order+n);

    binarySearch(order,n);
    sequentialSearch(order,n);
    return 0;

}