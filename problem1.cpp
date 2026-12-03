#include <iostream>
using namespace std;

void findLargest(const int a[][100], int m, int n, int& value, int& row, int& col) {
    value = a[0][0];
    row = 0;
    col = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] > value) {
                value = a[i][j];
                row = i;
                col = j;
            }
        }
    }
}

int main() {
    int m, n;
    cin >> m >> n;
    int a[100][100];
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    int value, row, col;
    findLargest(a, m, n, value, row, col);
    cout << value << " " << row << " " << col << endl;
}
