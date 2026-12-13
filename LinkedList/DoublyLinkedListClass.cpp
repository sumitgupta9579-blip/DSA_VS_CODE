#include<iostream>
using namespace std;

class Node{ // User Defined Data Type
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val = val;
        prev = next = NULL;
    }
};

class MyDoublyLinkedList{ // User Defined Data Structure
private:
    Node* head;
    Node* tail;
    int length;
public:
    MyDoublyLinkedList(){
        head = tail = NULL;
        length = 0;
    }
    void insertAtTail(int val){
        Node* n = new Node(val);
        if(length == 0) head = tail = n;
        else{
            tail->next = n;
            n->prev = tail; // extra
            tail = n;
        }
        length++;
    }
    void insertAtHead(int val){
        Node* n = new Node(val);
        if(length == 0) head = tail = n;
        else{
            n->next = head;
            head->prev = n; // extra
            head = n;
        }
        length++;
    }
    void insert(int idx, int val){
        Node* n = new Node(val);
        Node* temp = head ;
        for(int i=0;i<idx-1;i++){
            temp = temp->next;
        }
        n->prev = temp ;
        n->next = temp->next;
        temp->next = n;
        n->next->prev = n;
        length++;
    }
    void removeAtTail(){
        if(length == 0){
            cout<<"List is Empty!"<<endl;
            return;
        }
        tail = tail->prev;
        tail->next = NULL; // extra
        length--;
    }
    void removeAtHead(){
        if(length == 0){
            cout<<"List is Empty!"<<endl;
            return;
        }
        head = head->next;
        head->prev = NULL; // extra
        length--;
    }
    void remove(int idx){
        Node* temp = head ;
        for(int i=0;i<idx-1;i++){
            temp = temp->next;
        }
        temp->next = temp->next->next;
        temp->next->prev = temp;
        length--;
    }
    void display(){
        Node* temp = head;
        while(temp){ // temp != NULL
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    void displayReverse(){
        Node* temp = tail;
        while(temp){ // temp != NULL
            cout<<temp->val<<" ";
            temp = temp->prev;
        }
        cout<<endl;
    }
    int size(){
        return length;
    }
};

int main(){
    MyDoublyLinkedList list;
    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.insertAtTail(40);
    list.insertAtHead(50); 
    list.insert(2,100);
    list.display();
    list.removeAtHead();
    list.display();
    list.removeAtTail();
    list.display();
    list.remove(2);
    list.display();
}