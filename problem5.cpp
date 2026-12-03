#include <iostream>
using namespace std;

int numSpecial(const int mat[][100], int m, int n) {
    int rowSum[100] = {};
    int colSum[100] = {};
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            rowSum[i] += mat[i][j];
            colSum[j] += mat[i][j];
        }
    }

    int count = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (mat[i][j] == 1 && rowSum[i] == 1 && colSum[j] == 1)
                count++;
        }
    }
    return count;
}

int main() {
    int m, n;
    cin >> m >> n;
    int mat[100][100];
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
    cout << numSpecial(mat, m, n) << endl;
}