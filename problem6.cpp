#include <iostream>
using namespace std;
double sums(int n) {
    if (n==0) return 0;
    else {
        double ta= 1.00/n/n;
        return ta + sums(n-1);
    }
}
int main() {
    int n;
    cin >> n;
    cout << sums(n) << endl;
}