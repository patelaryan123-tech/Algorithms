#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int sum;
    cin >> sum;
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == sum)
            {
                found = true;;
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
    return 0;
}