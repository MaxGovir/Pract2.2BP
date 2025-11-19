// Task 4:
// For each column j in A[m][m], replace the maximal element of that column with the product of elements in that column.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m;
    cout << "Enter m (size of square matrix): ";
    cin >> m;

    vector<vector<int>> A(m, vector<int>(m));

    cout << "Enter matrix A:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < m; j++)
            cin >> A[i][j];

    for (int j = 0; j < m; j++) {
        int colMax = A[0][j];
        long long product = 1;

        for (int i = 0; i < m; i++) {
            if (A[i][j] > colMax) colMax = A[i][j];
            product *= A[i][j];
        }

        for (int i = 0; i < m; i++) {
            if (A[i][j] == colMax) A[i][j] = product;
        }
    }

    cout << "Modified matrix:\n";
    for (auto& row : A) {
        for (int x : row) cout << x << " ";
        cout << "\n";
    }
}
