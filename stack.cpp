#include<iostream>
#include<vector>
using namespace std;
class stack{
    vector<int> v;
    public:
    void push(int val) {
        v.push_back(val);
    }
    void pop(){
        v.pop_back();
    }
int top(){
    return v[v.size() - 1];
}
bool isEmpty() {
        return v.empty();
    }
    int size() {
        return v.size();
    }
};
int main(){
    stack s;
s.push(10);
 s.push(20);
   s.pop();
   s.push(10);
   s.push(20);
   s.pop();
   s.pop();
   s.pop();
   s.push(20);
   s.pop();
    while(!s.isEmpty()){
        cout << s.top() << endl;
        s.pop();
    }
    cout<<endl;
}