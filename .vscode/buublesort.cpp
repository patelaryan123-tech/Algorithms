#include<iostream>
using namespace std;
void Buublesort(int arr[],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
void selectionsort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for(int j = i + 1; j < n; j++) {
            if(arr[j] > arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}
void insertionsort(int arr[],int n){
    for(int i=1;i<n;i++){
int current = arr[i];
int prev=i-1;
while(prev>=0 && arr[prev]<current){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = current;  // Place the current element in its correct position
}
    }

void printArray(int arr[], int n) {
for(int i=0;i<n;i++){
    cout << arr[i] << " ";
}
cout<<endl;
}
int main(){
int n=5;
int arr[]={4,1,5,2,3};
Buublesort(arr, n);
// selectionsort(arr, n);
// insertionsort(arr, n);
printArray(arr, n);
return 0;

}