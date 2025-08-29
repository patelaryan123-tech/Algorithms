#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};
class Linklist {
    Node* head;
    Node* tail;
public:
    Linklist() {
        head = tail =NULL; 
    }
      void insertionend(int value) {
        Node* newNode = new Node(value);
        if (!tail) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
     void display() {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}; 
    int main() {
    int n, data;
    Linklist LL;
    cin >> n; 
    for (int i = 0; i < n; ++i) {
        cin >> data;
        LL.insertionend(data);
    }
    LL.display();
    return 0;

}
