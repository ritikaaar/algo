//Write a program to sort the elements of an array using Merge Sort (The program
//should report the number of comparisons).

#include <iostream>
using namespace std;    

int comparisons = 0;

void merge(int arr[], int left, int mid, int right) {
    int n1= mid-left+1;
    int n2= right-mid;

    int L[n1], R[n2];
    for(int i=0;i<n1;i++)
        L[i]=arr[left+i];
    for(int j=0;j<n2;j++)
        R[j]=arr[mid+1+j];

    int i = 0, j = 0, k = left;

while(i<n1 && j<n2){
    comparisons++;

    if(L[i] <= R[j]){
        arr[k] = L[i];
        i++;
    }
    else{
        arr[k] = R[j];
        j++;
    }
    k++;
}
    while(i<n1){
        arr[k]=L[i];
        i++;
        k++;
    }
    while(j<n2){
        arr[k]=R[j];
        j++;
        k++;
    }
}

void mergesort(int arr[], int left, int right) {
    if(left<right){
        int mid = left+(right-left)/2;
        mergesort(arr, left, mid);
        mergesort(arr, mid+1, right);
        merge(arr, left, mid, right);
    }
}

int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    int arr[n];
    cout<<"Enter arrays elements: \n";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    mergesort(arr, 0, n-1);
    cout<<"\nSorted array: \n";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }   
    cout<<"\n\n Total comparisons: "<<comparisons;
    return 0;
}
//Output:
//Enter number of elements: 5
//Enter arrays elements:
//5
//2
//9
//1
//3
//Sorted array:
//1 2 3 5 9
