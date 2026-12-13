#include<iostream>
#include<stack>
using namespace std;
void print_Top_to_Bottom(stack<int> &st){
    stack<int> helper_st;
    while (st.size() != 0 )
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
int get_top(stack<int>& st, int idx) {
    stack<int> helper;

    if (idx < 0 || idx >= st.size()) {
        cout << "Invalid index";
        return -1;
    }

    int count = st.size() - 1 - idx;

    // Move elements above the required index
    for (int i = 0; i < count; i++) {
        helper.push(st.top());
        st.pop();
    }

    int ans = st.top();

    // Restore the original stack
    while (!helper.empty()) {
        st.push(helper.top());
        helper.pop();
    }

    return ans;
}
void pop_at(stack<int>& st, int idx) {
    stack<int> helper;

    if (idx < 0 || idx >= st.size()) {
        cout << "Invalid index";
        return;
    }

    int count = st.size() - 1 - idx;

    for (int i = 0; i < count; i++) {
        helper.push(st.top());
        st.pop();
    }

    // Remove the required element
    st.pop();

    // Restore the remaining elements
    while (!helper.empty()) {
        st.push(helper.top());
        helper.pop();
    }
}
void push_at(stack<int>& st, int idx, int val) {
    stack<int> helper;

    if (idx < 0 || idx > st.size()) {
        cout << "Invalid index";
        return;
    }

    int count = st.size() - idx;

    for (int i = 0; i < count; i++) {
        helper.push(st.top());
        st.pop();
    }

    // Insert at the required position
    st.push(val);

    // Restore the elements above it
    while (!helper.empty()) {
        st.push(helper.top());
        helper.pop();
    }
}
int main(){
    stack<int> st;
    st.push(10); st.push(20);
    st.push(30); st.push(40);
    st.push(50);

    print_Top_to_Bottom(st);

    cout<<endl;

    push_at(st, 2, 60);

    print_Top_to_Bottom(st);

    cout<<endl;

    pop_at(st , 2);

    print_Top_to_Bottom(st) ;

    cout<<endl;

    get_top(st , 2);

    cout<<endl;

    print_Top_to_Bottom(st);

}