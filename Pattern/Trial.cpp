#include<bits/stdc++.h>

using namespace std;

int main() {
  int x,y;
    cin >> x>>y;
    cout<< "HEy " << x ;
    cout<< "\nHello World "<< y ;
    return 0;
}
void pyramid(int n) {
    for(int i = 1 ; i<= n ; i++) {
        for (int j = (n-1) ; j>=i ; j--) {
            cout << " ";
        }
        for(int k = 1 ; k<=i ; k++) {
            cout << "* ";
        }
        cout << endl;
    }
}