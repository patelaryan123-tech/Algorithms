#include<iostream>
#include<vector>
using namespace std;
void binarySearch(vector<int>& arr, int key) {
    int left = 0, right = arr.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) {
            cout << "Element found at index: "<< mid << endl;
            return;
        }
        if (arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    cout << "Element not found in the array." << endl;
}
int main(){
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the elements of the array: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int key;
    cout << "Enter the element to search: ";
    cin >> key;
    binarySearch(arr, key);
    return 0;
}