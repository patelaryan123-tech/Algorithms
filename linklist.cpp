#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

class LinkedList {
public:
    Node* head;
    Node* tail;
    LinkedList() {
        head = tail = NULL;
    }
    void pushfront(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
    }
    void pushback(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }
    void popfront() {
        if (head == NULL) return;
        Node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    void popback() {
        if (head == NULL) return;
        Node* temp = head;
        while (temp->next != tail) {
            temp = temp->next;
        }
        delete tail;
        tail = temp;
        tail->next = NULL;
    }
    void insert(int val, int pos) {
        if(pos < 0) return; // Invalid position
        if(pos==0){
            pushfront(val);
            return;
        }
        Node *temp=head;
        for(int i=0;i<pos-1;i++){
            temp=temp->next;
        }
        Node* newNode = new Node(val);
        
        newNode->next = temp->next;
        if(temp->next == NULL) {
            tail = newNode; // Update tail if inserting at the end
        }
        temp->next = newNode;

    }
    void printList() {
        Node* temp = head;stack
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
    int  Serach(int val) {
        Node* temp = head;
        int index = 0;
        while (temp != NULL) {
            if (temp->data == val) {
               return index; // Return the index of the found value
            }
            temp = temp->next;
            index++;
        }
        return -1;
    }
};

int main() {
    LinkedList list;
    list.pushfront(10);
    list.pushfront(20);
    list.pushfront(30);
    list.insert(50,3); 
     list.printList();
     cout<<list.Serach(20)<<endl; 
     // Output: 30 20 10
}