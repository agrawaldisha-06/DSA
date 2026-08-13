#include <bits/stdc++.h>

using namespace std;

void explainPair(){
    pair<int,int> p ={4,7};
    cout<<p.first <<" "<< p.second;
    pair<int , pair<int , int>> s = {1,{4,6}};
    cout<<"\n"<<s.first <<" "<<s.second.second<<" "<<s.second.first;
    pair<int , int > arr[] = {{1,4},{3,5},{3,3}};
    cout<<"\n"<<arr[1].first;
}

int main() {
    explainPair();
    return 0;
}