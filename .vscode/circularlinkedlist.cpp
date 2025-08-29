#include<iostream>
    using namespace std;
    class Node {
            public:
            int data;
            Node* next;
            Node(int val) : data(val), next(nullptr) {}
    };
class circularLinkedList {
    Node* head;
    Node* tail;
public:
    circularLinkedList() : head(nullptr), tail(nullptr) {}
    void push_front(int value) {
        Node* newNode = new Node(value);    
        if (head == nullptr) {
            head = tail = newNode;
            tail->next = head;  // Make it circular
        } else {    
            newNode->next = head;
            head = newNode;
            tail->next = head;  // Update tail's next to new head
        }
    }
    void print() {
        if (head == nullptr) return;
        cout << head->data << " ";
        Node* temp = head->next;
        while (temp != head) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
    void push_back(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = tail = newNode;
            tail->next = head;  // Make it circular
        } else {
            newNode->next =head;  // New node points to head;
            tail->next= newNode;  // Current tail points to new node
            tail = newNode;       // Update tail to new node
        }
    }
    void delete_front() {
        if (head == nullptr) return;    
        if (head == tail) {  // Only one node
            delete head;
            head = tail = nullptr;
        } else {
            Node* temp = head;
            head = head->next;
            tail->next = head;
            delete temp;
        }
    }
    void delete_back() {
        if (head == nullptr) return;
        if (head == tail) {  // Only one node
            delete head;
            head = tail = nullptr;
        } else {
            Node*temp=tail;
            Node* prev= head;

            while (prev->next != tail) {
                prev = prev->next;
               tail=prev;
               tail->next=head;
               temp->next = nullptr;  // Disconnect the old tail
               delete temp;  // Delete the old tail
            }
        }
    }

};
int main(){
circularLinkedList cll;
cll.push_back(10);
        cll.push_back(20);
        cll.push_back(30);
        cll.push_back(10);
        cll.push_front(5);
        cll.push_front(1);
        cll.delete_front();
        cll.delete_back();
        cll.print();
        return 0;
    }