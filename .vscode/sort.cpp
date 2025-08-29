#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
struct Student{
    int roll_no;
    int  submissiontime;
};
void bubblesort(vector<Student>& students,int& swaps ){ 
    int n=students.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
        if(students[j]. submissiontime>students[j+1]. submissiontime){
            swap(students[j],students[j+1]);
            swaps++;
        }
        }
    }
}
int main() {
 vector<Student> students; 
    int swaps = 0;
   
    bubblesort(students, swaps);
    
    return 0;
}
