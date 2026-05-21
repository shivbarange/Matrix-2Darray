#include <bits/stdc++.h>
using namespace std;

vector<int> boundary(vector<vector<int>>& matrix) {
    vector<int> res;
    int m = matrix.size();
    int n = matrix[0].size();
    for (int i = 0; i < n; i++)
        res.push_back(matrix[0][i]);
    for (int i = 1; i < m; i++)
        res.push_back(matrix[i][n - 1]);
    if (m > 1) {
        for (int i = n - 2; i >= 0; i--)
            res.push_back(matrix[m - 1][i]);
    }
    if (n > 1) {
        for (int i = m - 2; i > 0; i--)
            res.push_back(matrix[i][0]);
    }
    return res;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    vector<int> res = boundary(matrix);
    for (int x : res)
        cout << x << " ";
    cout << "\n";
    return 0;
}
