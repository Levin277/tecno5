#include <iostream>
using namespace std;

int main() {
    int n, m, w;
    cin >> n >> m >> w;

    char field[n][m];
    bool mushrooms[n][m];
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            field[i][j] = '0';
            mushrooms[i][j] = false;
        }
    }

    for (int i = 0; i < w; i++) {
        int x, y;
        cin >> x >> y;
        mushrooms[x-1][y-1] = true;
        field[x-1][y-1] = '*';
    }
    
    int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
    int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!mushrooms[i][j]) {
                int count = 0;
                for (int k = 0; k < 8; k++) {
                    int ni = i + dx[k];
                    int nj = j + dy[k];
                    if (ni >= 0 && ni < n && nj >= 0 && nj < m && mushrooms[ni][nj]) {
                        count++;
                    }
                }
                field[i][j] = '0' + count;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << field[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}