#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
   int* arr=new int[n];
    for (int k = 0; k < n; k++) {
        cin >> arr[k];
    }
     bool found = false;
for(int i=0;i<n;i++){
    for( int j=i+1;j<n;j++){
        if(arr[i]==arr[j]){
             found = true;
                break;
        }
    }
   if (found)
            break;
}
 if (!found)
    {
        cout << -1 << endl;
    }
    delete[] arr;
    return 0;
}