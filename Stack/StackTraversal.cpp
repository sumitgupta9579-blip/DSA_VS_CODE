#include<iostream>
#include<stack>
using namespace std;

void print_Bottom_to_Top(stack<int> &st){

    stack<int> helper_st;
    while (st.size() !=0 )
    {
        helper_st.push(st.top());
        st.pop();
    }
    while (helper_st.size() !=0 )
    {
       cout<<helper_st.top()<<" ";
       st.push(helper_st.top());
       helper_st.pop();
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

    cout<<endl;

    // print_Top_to_Bottom(st);

    cout<<endl;

    print_Bottom_to_Top(st);

    cout<<endl;

    // print_Bottom_to_Top(st);
}