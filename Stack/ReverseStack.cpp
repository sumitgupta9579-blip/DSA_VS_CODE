#include<iostream>
#include<stack>
using namespace std;
void reverse_stack(stack<int> st){
    stack<int> helper_1;
    stack<int> helper_2;
    while (st.size() != 0)
    {
        helper_1.push(st.top());
        st.pop();
    }
    while (helper_1.size() != 0)
    {
       helper_2.push(helper_1.top());
       helper_1.pop();
    }
    while (helper_2.size() != 0)
    {
        st.push(helper_2.top());
        helper_2.pop();
    }
}

void print_Top_to_Bottom(stack<int> &st){
    stack<int> helper_st;
    while (st.size() !=0 )
    {
        cout<<st.top()<<" ";
        helper_st.push(st.top());
        st.pop();
    }
    while (helper_st.size() !=0 )
    {
       st.push(helper_st.top());
       helper_st.pop();
    }
     
}
int main(){
    stack<int> st;
    st.push(10); st.push(20);
    st.push(30); st.push(40);
    st.push(50);

    print_Top_to_Bottom(st);

    reverse_stack(st);

    cout<<endl;

    print_Top_to_Bottom(st);
}