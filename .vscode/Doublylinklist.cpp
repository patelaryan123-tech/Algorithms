#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val) {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

class Linklist {
    Node* head;
    Node* tail;

public:
    Linklist() {
        head = tail =NULL ;
    }

    void insertionfront(int value) {
        Node* newNode = new Node(value);
        if (!head) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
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

    void deletefront() {
        if (!head) return;
        Node* temp = head;
        head = head->next;
        if (head) head->prev = NULL;
        else tail = NULL;
        delete temp;
    }

    void deleteback() {
        if (!tail) return;
        Node* temp = tail;
        tail = tail->prev;
        if (tail) tail->next = NULL;
        else head = NULL;
        delete temp;
    }

    void insertNode(int pos, int val) {
        Node* temp = head;
        while (temp && temp->data != pos)
            temp = temp->next;
        if (temp) {
            Node* newNode = new Node(val);
            newNode->next = temp->next;
            newNode->prev = temp;
            if (temp->next) {
                temp->next->prev = newNode;
            } else {
                tail = newNode;
            }
            temp->next = newNode;
        }
    }

    void display() {
        if (!head) {
            cout << "List is Empty" << endl;
            return;
        }
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    void countNodes() {
        int count = 0;
        Node* temp = head;
        while (temp) {
            count++;
            temp = temp->next;
        }
        cout << count << endl;
    }
};

int main() {
    Linklist LL;
    int choice, data, pos;
    while (cin >> choice && choice != 0) {
        switch (choice) {
            case 1: 
                cin >> data;
                LL.insertionfront(data);
                break;
            case 2: 
                cin >> data;
                LL.insertionend(data);
                break;
            case 3: 
                LL.deletefront();
                break;
            case 4:
                LL.deleteback();
                break;
            case 5: 
                cin >> pos >> data;
                LL.insertNode(pos, data);
                break;
            case 6: 
                LL.display();
                break;
            case 7: 
                LL.countNodes();
                break;
        }
    }
    return 0;
}
