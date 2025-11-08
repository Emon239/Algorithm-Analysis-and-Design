#include <iostream>
using namespace std;

int main()
{
    int arr[]={1, 2, 3, 4, 5};
    int n=5;
    int x;

    cout<<"Enter the element: ";
    cin>>x;

    int low=0;
    int high=n-1;
    bool f= false;
    int p=-1;

    while (low<=high)
    {
        int mid=(low+high)/2;

        if (arr[mid]==x)
        {
            f=true;
            p=mid;
            break;
        }
        else if (arr[mid]<x)
            low =mid+1;
        else
            high =mid-1;
    }

    if (f)
        cout<<"Element found at index: "<<p+1<<endl;
    else
        cout<<"Element not found!"<<endl;
    return 0;
}
