#include <iostream>
using namespace std;
bool isvowel(char c) {
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';

}
int main() {
    string s;
    int count = 0;
    getline(cin, s);
    for (int i = 0; i < s.length(); i++) {
        if (isvowel(s[i])) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}