#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int m;
    cin >> m;
    int x=n/m;
    int num2=m*(x*(x+1)/2);
    int num1=n*(n+1)/2-num2;
    cout<< num1-num2;
}