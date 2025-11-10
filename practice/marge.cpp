#include<iostream>
#include<vector>
using namespace std;

void merge(int arr[],int left,int mid,int right)
{
    int n1=mid-left+1;
    int n2=right-mid;

    vector<int>l(n1),r(n2);

    for(int i=0;i<n1;i++)
    {
        l[i]=arr[left+i];
    }
    for(int i=0;i<n2;i++)
    {
        r[i]=arr[mid+i+1];
    }

    int i=0,j=0,k=left;
    
    while(i<n1&&j<n2)
    {
        if(l[i]<=r[j])
        {
            arr[k++]=l[i++];
        }
        else
        {
            arr[k++]=r[j++];
        }
    }

    while(i<n1)
    {
        arr[k++]=l[i++];
    }
    while(j<n2)
    {
        arr[k++]=r[j++];
    }
}

void mergeSort(int arr[],int left,int right)
{
    if(left<right)
    {
        int mid=(left+right)/2;

        mergeSort(arr,left,mid);
        mergeSort(arr,mid+1,right);

        merge(arr,left,mid,right);
    }
}
int main()
{
    int n=7;
    int arr[]={4,5,6,7,1,3,2};
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    mergeSort(arr,0,n);
    cout<<endl;

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }


    return 0;
}