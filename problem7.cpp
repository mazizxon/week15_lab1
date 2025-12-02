#include <iostream>
using namespace std;
int countEven(const int arr[][100], int n, int m) {
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] % 2 == 0) {
                cnt++;
            }
        }
    }
    return cnt;
}
int main() {
    int n, m;
    cin >> n >> m;
    int arr[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    cout << countEven(arr, n, m) << endl;
    return 0;
}