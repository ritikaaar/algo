//Write a program to sort the elements of an array using Quick Sort (The program
//should report the number of comparisons).

#include <iostream>
using namespace std;

int partition(int A[], int p, int r, int &comparisons){
    int x = A[r];
    int i = p-1;

    for(int j=p; j<r; j++){
        comparisons++;
        if(A[j] <= x){
            i++;
        int temp = A[i];
        A[i] = A[j];
        A[j] = temp;
        }
    }
    int temp = A[i+1];
    A[i+1] = A[r];
    A[r] = temp;
    return i+1;
}

void quicksort(int A[], int p, int r, int &comparisons){
    if(p<r){
        int q = partition(A, p, r, comparisons);
        quicksort(A, p, q-1, comparisons);
        quicksort(A, q+1, r, comparisons);
    }
}

int main(){
    int n;
    int comparisons = 0;
    cout<<"Enter number of elements: ";
    cin>>n;

    int *arr= new int[n];
    cout<<"Enter elements: \n";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    quicksort(arr, 0, n-1, comparisons);
    cout<<"\n sorted array: \n";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\n\n Number of comparisons: "<<comparisons<< endl;
    delete[] arr;
    return 0;
}
//Output:
//Enter number of elements: 5
//Enter elements:
//5
//2
//9
//1
//3
// sorted array:
//1 2 3 5 9
