#include <iostream>
using namespace std;
int mult(int a, int b) {
   if (a==0 || b ==0) return 0;
    if (b>=a) {
        return a+mult(a,b-1);
    }
    else {
        return mult(a-1,b) +b;
    }
}
int main() {
    int a,b;
    cout << "Enter two numbers: " << endl;
    cin >> a >> b;
    cout << mult(a,b);
}