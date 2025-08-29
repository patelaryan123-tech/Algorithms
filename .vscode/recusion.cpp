#include<iostream>
#include<vector>
using namespace std;

int recusion(vector<int>& arr, int target, int start, int end) {
    if (start <= end) {
        int mid = start + (end - start) / 2;
        if (arr[mid] > target) {
            return recusion(arr, target, start, mid - 1);
        } else if (arr[mid] < target) {
            return recusion(arr, target, mid + 1, end);
        } else {
            return mid;
        }
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the elements of the array (sorted): ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int target;
    cout << "Enter the element to search: ";
    cin >> target;
    cout<< recusion(arr, target, 0, n - 1);
}