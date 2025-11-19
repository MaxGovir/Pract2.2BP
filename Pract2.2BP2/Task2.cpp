// Task 2:
// For each row A[i], replace all minimal values with the row's sum.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    cout << "Enter m (rows) and n (columns): ";
    cin >> m >> n;

    vector<vector<int>> A(m, vector<int>(n));

    cout << "Enter matrix A:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];

    for (int i = 0; i < m; i++) {
        int rowSum = 0, rowMin = A[i][0];
        for (int x : A[i]) {
            rowSum += x;
            if (x < rowMin) rowMin = x;
        }

        for (int& x : A[i]) {
            if (x == rowMin) x = rowSum;
        }
    }

    cout << "Modified matrix:\n";
    for (auto& row : A) {
        for (int x : row) cout << x << " ";
        cout << "\n";
    }
}
