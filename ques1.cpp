//Write a program to sort the elements of an array using Insertion Sort (The program
//should report the number of comparisons).

#include <iostream>
using namespace std;

int main(){
    int n, count =0;
    int arr[50];

   cout<<"Enter number of elements: ";
   cin>>n;

    cout<<"Enter elements: \n";
        for(int i=0; i<n; i++){
   cin>>arr[i];
}

//insertion sort
for (int i=1; i<n; i++){
    int key = arr[i];
    int j = i-1;
    while(j>=0){
    count++;
if(arr[j]>key){
   arr[j+1]=arr[j];
   j--;
}else{
    break;
    }
}
        arr[j+1]=key;
    }
    cout<<"\n sorted array: \n";
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
    }
        cout<<"\n\n Number of comparisons: "<<count;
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