#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int numbers[n];

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    int result = 0;
    for (int i = 0; i < n; i++) {
        result ^= numbers[i];
    }
    cout << result << endl;
    return 0;
}