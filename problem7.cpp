#include <iostream>
using namespace std;
double su(int n) {
    if (n==0) return 0;
    return 1.00/n/(n+2) + su(n-1);
}

int main() {
    int n;
    cin >> n;
    cout << su(n);
}