#include<iostream>
#include<stack>
#include<string>
using namespace std;
bool isVaild(string s){
stack<char> st;
for(char ch:s){
    if(ch=='(' ||ch=='{'||ch=='['){
        st.push(ch);
    }else{
        if(st.empty()) return false;
        char top=st.top();
        st.pop();
        if((ch==')' && top!='(')||(ch=='}' && top!='{')||(ch==']'&& top!='[')){
            return false;
        }
    }
}
 return st.empty();
}
int main(){
    string s;
    cout<<"Enter the string of parethess:";
    cin>>s;
    if(isVaild(s)){
        cout<<"is a vaild parethess";
    }
    else{
        cout<<"invaild parethess";
    }
}