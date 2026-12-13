#include<iostream>
#include<stack>
using namespace std ;
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    // st.pop();
    st.push(40);
    // cout<<st.top()<<endl;
    while (st.size() > 0)
    {
        cout<<st.top()<<" ";
        st.pop();
    }
    
    // cout<<st.size()<<endl;
}