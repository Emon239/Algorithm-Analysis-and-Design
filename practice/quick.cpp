#include <iostream>
using namespace std;

void display(int arr[],int high)
{

    for(int i=0;i<=high;i++)
    {
        for(int j=0;j<high-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
            }

        }

    }

    for(int i=0;i<=high;i++)
    {
        cout<<arr[i]<<" ";
    }
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[j+1], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]); 
    return i + 1;                
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1); 
        quickSort(arr, pi+1, high); 
    }
}

int main()
{
    int n = 8;
    int arr[] = {3, 5, 7, 1, 2, 3, 4, 6};

    cout << "Original array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    quickSort(arr, 0, n - 1);

    // cout << "Sorted array:   ";
    // for (int i = 0; i < n; i++)
    //     cout << arr[i] << " ";
    cout << endl;

    display(arr,n);

    return 0;
}
