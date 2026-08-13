#include <bits/stdc++.h>

using namespace std;

int main() {
    unordered_set<int> st = {1,2,3,4};
    //set is not access by indexing , it is access by using iterator
    st.insert(7);
    if(st.count(8))
    {
        cout<<"Hai set mai \n ";
    }
    else{
        cout<<"Nahi hai set mai \n";
    }
    for(auto it = st.begin() ; it != st.end() ; it++)
    {
        cout<<*it<<" ";
    }
    return 0;
}