#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int children[n][n];
    int total = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i + j >= n - 1) {
                if (i + j == n - 1) {
                    children[i][j] = 1;
                    total += 1;
                } else {
                    children[i][j] = 2;
                    total += 2;
                }
            } else {
                children[i][j] = 0;
            }
            cout << children[i][j];
        }
        cout << endl;
    }
    cout << total << endl;
    return 0;
}