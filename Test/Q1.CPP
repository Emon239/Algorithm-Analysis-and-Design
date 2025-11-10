
#include<iostream>
using namespace std;

void insertionSort(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        int k=arr[i];
        int j=i-1;
        while(j>=0&&arr[j]>k)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=k;

    }


}

void selectionSort(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        int minIndex=i;
        for(int j=i+1;j<n;j++)
        {
             if(arr[j]<arr[minIndex])
             {
                minIndex=j;
             }
        }

        swap(arr[i],arr[minIndex]);
       
        
    }
    

}

void bubbleSort(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
            }

        }
    }

}
void binarySearch(int arr[],int n,int key)
{
    int low=0;
    int high=n-1;
    int mid;
    bool found=false;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(arr[mid]==key)
        {
            cout<<"the element found at "<<mid;
            found=true;
            break;
        }
        else if(arr[mid]>key)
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
        cout<<"The element is not exist";
    }

}

void display(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

}


int main()
{
    int n=10;
    int arr[]={3,5,2,1,0,4,6,7,9,8};

    cout<<"Original Array : ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    // // bubbleSort(arr,n);
    // display(arr,n);
    // cout<<endl;

    // insertionSort(arr,n);
    // display(arr,n);
    // cout<<endl;

    selectionSort(arr,n);
    display(arr,n);
    cout<<endl;

    cout<<"Enter the element that you wanna search : ";
    int key;
    cin>>key;

    binarySearch(arr,n,key);

    return 0;

}
