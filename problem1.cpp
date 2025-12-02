#include <iostream>
using namespace std;
int mindig(int n) {
    if (n<10) {
        return n;
    }
    int last = n%10;
    int result = mindig(n/10);
    if (last > result) {
        return result;
    }else {
        return last;
    }
}
int main() {
    int num;
    cin>>num;
    cout<<mindig(num)<<endl;
    return 0;
}













