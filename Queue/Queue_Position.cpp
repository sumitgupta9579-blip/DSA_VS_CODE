#include<iostream>
#include<queue>
using namespace std;
void display(queue<int>& q){
    int n = q.size();
    for(int i = 0 ; i <= n-1 ; i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop(); 
    }
    cout<<endl;
}
void Push_Pos(queue<int>& q ,int idx, int val){
    int n = q.size();
    for(int i = 0 ; i < idx ; i++){
        q.push(q.front());
        q.pop();
    }
    q.push(val);
    for(int i = 0 ; i <= n-idx-1 ; i++){
        q.push(q.front());
        q.pop();
    }
    
    
}

void pop_pos(queue<int>& q , int idx){
    int n = q.size();
    for(int i = 0 ; i < idx ; i++){
        q.push(q.front());
        q.pop();
    }
    q.pop();
    for(int i = 0 ; i < n-idx-1 ; i++){
        q.push(q.front());
        q.pop();
    }

}

int get_Pos(queue<int>& q , int idx){
     int n = q.size();
    for(int i = 0 ; i < idx ; i++){
        q.push(q.front());
        q.pop();
    }
    cout<<q.front();
    for(int i = 0 ; i < n  ; i++){
        q.push(q.front());
        q.pop();
    }
}
int main(){
    queue<int> q ;
    q.push(18);
    q.push(33);
    q.push(45);
    q.push(7);
    q.push(10);

    display(q);

    Push_Pos(q,2,1);

    display(q);

    pop_pos(q,3);

    display(q);

    get_Pos(q,2);

    


}