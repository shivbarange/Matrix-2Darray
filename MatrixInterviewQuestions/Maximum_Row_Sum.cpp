#include <bits/stdc++.h>
using namespace std;

int maxRowSum(vector<vector<int>>& matrix) {
    int maxSum = INT_MIN;
    for (auto& row : matrix) {
        int sum = 0;
        for (int x : row)
            sum += x;
        maxSum = max(maxSum, sum);
    }
    return maxSum;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {-1, -2, -3}
    };
    cout << "Max row sum: " << maxRowSum(matrix) << "\n";
    return 0;
}
