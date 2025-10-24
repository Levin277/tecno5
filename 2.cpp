#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n;
    int queue[n];
    for (int i = 0; i < n; i++) {
        cin >> queue[i];
    }
    cin >> k;
    k = k % n;
    for (int i = 0; i < n; i++) {
        int index = (i - k + n) % n;
        cout << queue[index] << " ";
    }
    cout << endl;
    return 0;
}