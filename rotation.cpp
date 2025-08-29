#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int* arr = new int[n]; 

    for (int i = 0; i < n; i++) {
        cin >> arr[i];  
    }

    int roll_no;
    cin >> roll_no;  

    
    int left = 0, right = n - 1;
    int result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == roll_no) {
            result = mid;
            break;
        } else if (arr[mid] < roll_no) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    cout << result << endl;  

    delete[] arr;  
    return 0;
}
