
#include<iostream>
using namespace std;

void Heapify(int arr[],int index,int n){
    int largest=index;
    int left=2*index+1;
    int right=2*index+2;

    //for increasing order
    // if(left<n && arr[left]>arr[largest])  largest=left;
    // if(right<n && arr[right]>arr[largest]) largest=right;

    //decreasing order
    if(left<n && arr[left]<arr[largest])  largest=left;
    if(right<n && arr[right]<arr[largest]) largest=right;

    if(largest!=index){
        swap(arr[largest],arr[index]);
        Heapify(arr,largest,n);
    }
}

void build_max_heap(int arr[],int n){
    for(int i=n/2-1;i>=0;i--){
        Heapify(arr, i, n);
    }
}

void heapsort(int arr[],int n){
    //step down
    for(int i=n-1;i>0;i--){
        swap(arr[i],arr[0]);
        Heapify(arr,0,i);
    }
}

void printHeap(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[]={10,3,8,9,5,13,18,14,11,70};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"original array: ";
    printHeap(arr,n);
    cout<<endl;
    build_max_heap(arr,n);
    heapsort(arr,n);
    cout<<"max/min heap sort: ";
    printHeap(arr,n);

    return 0;
}