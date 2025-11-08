#include<bits/stdc++.h>
using namespace std;
void display(pair<int,int>order[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<order[i].first<<" "<<order[i].second<<endl;
    }

    cout<<endl;

}

void selectionSort(pair<int,int>arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int minIndex=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j].first<arr[minIndex].first)
            {
                minIndex=j;
            }

        }
        swap(arr[i],arr[minIndex]);
    }

    sort(arr,arr+n);
}

void insertionSort(pair<int,int>arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        pair<int,int>key=arr[i];
        int j=i-1;
        while(j>=0 &&arr[j].first>key.first)
        {
            arr[j+1]=arr[j];
            j--;
        }

        arr[j+1]=key;
    }
    
}

void bubbleSort(pair<int,int>arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j].first>arr[j+1].first)
            {
                swap(arr[j].first,arr[j+1].first);
            }
        }
    }
}

int main()
{
    const int n=5;
    pair<int,int>order[n]={
        {3,6},{1,20},{4,9},{2,7},{5,6}
    };

    cout<<"Original Orders : ";
    display(order,n);

    pair<int,int>s1[n],s2[n],s3[n];

    for(int i=0;i<n;i++)
    {
        s1[i]=order[i];
        s2[i]=order[i];
        s3[i]=order[i];
    }

    insertionSort(s1,n);
    cout<<"Insertion Sorted Array : \n";
    display(s1,n);
    cout<<endl;

    selectionSort(s2,n);
    cout<<"Selection Sorted Array : \n";
    display(s2,n);
    cout<<endl;

    bubbleSort(s3,n);
    cout<<"Bubble Sort Array : \n";
    display(s3,n);



    return 0;

}