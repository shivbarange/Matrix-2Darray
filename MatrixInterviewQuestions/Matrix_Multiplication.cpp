#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> multiply(vector<vector<int>>& A, vector<vector<int>>& B) {
    int n = A.size();
    int m = B[0].size();
    int p = B.size();
    vector<vector<int>> res(n, vector<int>(m, 0));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            for (int k = 0; k < p; k++)
                res[i][j] += A[i][k] * B[k][j];
    return res;
}

int main() {
    vector<vector<int>> A = {
        {1, 2},
        {3, 4}
    };
    vector<vector<int>> B = {
        {5, 6},
        {7, 8}
    };
    vector<vector<int>> C = multiply(A, B);
    for (auto& row : C) {
        for (int x : row)
            cout << x << " ";
        cout << "\n";
    }
    return 0;
}
