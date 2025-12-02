#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    string nonspace = " ";
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            nonspace += s[i];
        }
    }
    bool isPalindrome = true;
    for ( int i=0; i < nonspace.length()/2; i++) {
        if (nonspace[i] != nonspace[nonspace.length()-i-1]) {
            isPalindrome = false;
            break;
        }
    }
    if (isPalindrome) {
        cout << "Palindrome" << endl;
    }
    else {
        cout << "Not a palindrome" << endl;

    }
    return 0;
}
