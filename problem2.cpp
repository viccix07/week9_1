#include <iostream>
using namespace std;
void numbers(int n) {
    if (n>50) return;
    else {
        cout << n << endl;
        numbers(n+1);
    }
}
int main() {
    int n = 1;
    numbers(n);
}