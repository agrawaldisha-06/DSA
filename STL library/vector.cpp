#include <bits/stdc++.h>

using namespace std;

void vector_Practice()
{
    vector <int> v; 
    v.push_back(1);
    v.emplace_back(2);
    vector<pair<int,int>> vec;
    vec.push_back({4,5});
    vec.emplace_back(6,7);
    //vector<int >v(5,100);
    vector<int> v2(5,100);
    cout<<"Element by index position :"<<v2[0];
    vector<int> v3(5);
    cout<<"\nV3 element by indexing :"<< v3[3];
    //COPY OF V2
    vector<int> v4(v2);

    //ACCESSING VECTOR ELEMENT
    vector<int> :: iterator it = v.begin();
    it++;
    cout<<"\n "<<*(it);
}

int main() { 
    vector_Practice();
    return 0;
}