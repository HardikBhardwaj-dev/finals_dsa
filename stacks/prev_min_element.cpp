#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main(){
    vector<int> vec= {3,1,0,8,6};
    stack<int> st;
    vector <int> v;

    for(int i=0;i<vec.size();i++){
        while(!st.empty() && st.top()>=vec[i]){
            st.pop();
        }

        if(st.empty()){
            v.push_back(-1);
        }
        else if(st.top()<vec[i]){
            v.push_back(st.top());
        }

        st.push(vec[i]);
    }

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}