// Task 6:
// For each row A[i], replace all negative values with the sum of the positive elements of that row.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    cout << "Enter m and n: ";
    cin >> m >> n;

    vector<vector<int>> A(m, vector<int>(n));

    cout << "Enter matrix A:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];

    for (int i = 0; i < m; i++) {
        int sumPos = 0;

        for (int x : A[i]) {
            if (x > 0) sumPos += x;
        }

        for (int& x : A[i]) {
            if (x < 0) x = sumPos;
        }
    }

    cout << "Modified matrix:\n";
    for (auto& row : A) {
        for (int x : row) cout << x << " ";
        cout << "\n";
    }
}
