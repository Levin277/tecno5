#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ages[n];
    for (int i = 0; i < n; i++) {
        cin >> ages[i];
    }
    for (int i = 0; i < n; i++) {
        if (ages[i] <= 16) {
            cout << ages[i] << " ";
        }
    }
    cout << endl;
    return 0;
}