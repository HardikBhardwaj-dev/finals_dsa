#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main(){
    vector<int> vec= {3,1,0,8,6};
    vector<int> v;
    stack<int> st;

    for(int i=vec.size()-1;i>=0;i--){
        while(!st.empty() && st.top()<=vec[i]){
            st.pop();
        }
        if(st.empty()){
            v.push_back(-1);
        }
        else if(st.top()>vec[i]){
            v.push_back(st.top());
        }
        st.push(vec[i]);
    }
    for(int i=v.size()-1;i>=0;i--){
        cout<<v[i]<<" ";
    }
}