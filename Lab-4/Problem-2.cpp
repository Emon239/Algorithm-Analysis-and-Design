#include<iostream>
using namespace std;
void swap(int &a,int &b){
int temp=a;
a=b;
b=temp;
}
int partition(int arr[],int low,int high){
int pivot=arr[high];
int i=low-1;
for(int j=low;j<high;j++){
    if(arr[j]<=pivot){
        i++;
        swap(arr[i],arr[j]);
    }
}
swap(arr[i+1],arr[high]);
return i+1;
}
void quicksort(int arr[],int low,int high){
if(low<high){
    int pi=partition(arr,low,high);
    quicksort(arr,low,pi-1);
    quicksort(arr,pi+1,high);
}
}
void print(int arr[],int size){
for(int i=0;i<size;i++){
    cout<<arr[i]<<" ";
}
}
int main(){
int arr[]={10,5,45,23,7,98};
int n=sizeof(arr)/sizeof(arr[0]);
cout<<"original array : ";
print(arr,n);
quicksort(arr,0,n-1);
cout<<"\nsorted array : ";
print(arr,n);
return 0;
}