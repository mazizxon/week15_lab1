#include <iostream>
using namespace std;
int contdig(int n, int search) {
    if (n == 0) {
        return n;
    }
    int last = n % 10;
    if (last == search) {
        return contdig(n/10, search)+1;
    }
    return contdig(n/10, search);
}
int main() {
    int a;
    int b;
    cin >> a >> b;
    cout << contdig(a,b);
    return 0;
}
