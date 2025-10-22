#include <iostream>
using namespace std;
int sumOfInt(int m) {
    if (m==0) return 0;
    return m%10 + sumOfInt(m/10);

}
int main() {
    int n;
    cin >> n;
    cout << sumOfInt(n);
}