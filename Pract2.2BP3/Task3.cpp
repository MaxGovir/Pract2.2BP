// Task 3:
// Replace occurrences in A[n] of any value that appears in B[m] with the product of all elements of B.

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

    long long productB = 1;
    for (int x : B) productB *= x;

    unordered_set<int> setB(B.begin(), B.end());

    for (int& x : A) {
        if (setB.count(x)) x = productB;
    }

    cout << "Modified A: ";
    for (int x : A) cout << x << " ";
}
