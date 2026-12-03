#include <iostream>
using namespace std;

int diagonalSum(const int mat[][100], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += mat[i][i];
        sum += mat[i][n - 1 - i];
    }
    if (n % 2 == 1)
        sum -= mat[n / 2][n / 2];
    return sum;
}

int main() {
    int n;
    cin >> n;
    int mat[100][100];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
    cout << diagonalSum(mat, n) << endl;
}