// Task 1:
// Replace occurrences in B[m] of any value that appears in A[n] with (sum(A) / n).

#include <iostream>
#include <vector>
#include <unordered_set>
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

    // Compute average of A
    int sumA = 0;
    for (int x : A) sumA += x;
    double avgA = (double)sumA / n;

    // Use a set for fast lookup
    unordered_set<int> setA(A.begin(), A.end());

    for (int& x : B) {
        if (setA.count(x)) x = avgA;
    }

    cout << "Modified B: ";
    for (int x : B) cout << x << " ";
}
