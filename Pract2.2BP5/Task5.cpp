// Task 5:
// Replace all negative elements in A[n] with the maximal element of B[m].

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cout << "Enter n and m: ";
    cin >> n >> m;

    vector<int> A(n), B(m);

    cout << "Enter sequence A: ";
    for (int& x : A) cin >> x;

    cout << "Enter sequence B: ";
    for (int& x : B) cin >> x;

    int maxB = B[0];
    for (int x : B) if (x > maxB) maxB = x;

    for (int& x : A) {
        if (x < 0) x = maxB;
    }

    cout << "Modified A: ";
    for (int x : A) cout << x << " ";
}
