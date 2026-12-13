#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;

    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};

class LinkedList {
public:
    Node* head;
    Node* tail;
    int count;

    LinkedList(){
        head = tail = NULL;
        count = 0;
    }


    void display(){
        Node* temp = head;
        while (temp!=NULL)
        {
            cout<<temp->val << " ";
            temp = temp->next;
        }
        cout<<endl;
        
    }

    void push(int val){
        Node* n = new Node(val);
        n->next = head ;
        head = n;
        count++;
    }

    void pop(){
        head= head->next;
        count--;
    }

    void top(){
        cout<<head->val;
    }
    int size(){
        return count;
    }
};

int main(){
    LinkedList list;

    list.push(10);
    list.push(20);
    list.push(30);
    list.push(40);
    list.push(50);

    list.display();

    cout<<list.size();
    cout<<endl;

    list.pop();

    list.display();
    
    cout<<list.size();
    cout<<endl;

    list.top();
}

