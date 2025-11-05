#include <iostream>
#include <vector>
using namespace std;

// Function to generate binomial coefficients (n choose r)
int binomialCoeff(int n, int r) {
    // Create a 2D vector to store results of subproblems
    vector<vector<int>> C(n + 1, vector<int>(r + 1, 0));

    for (int i = 0; i <= n; i++) {
        // The outer loop calculates each row of Pascal's triangle
        for (int j = 0; j <= min(i, r); j++) {
            // Base cases: nC0 and nCn = 1
            if (j == 0 || j == i)
                C[i][j] = 1;
            else
                // Using previously computed values
                C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
        }
    }
    return C[n][r];
}

int main() {
    int n, r;
    cout << "Enter n and r values: ";
    cin >> n >> r;

    if (r > n) {
        cout << "Invalid input: r should be <= n" << endl;
        return 1;
    }

    int result = binomialCoeff(n, r);

    cout << "Binomial Coefficient C(" << n << "," << r << ") = " << result << endl;
    return 0;
}

/*

C(n,r)= n!/ r!(n−r)!

*/
