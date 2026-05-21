#include <bits/stdc++.h>
using namespace std;

void floodFill(vector<vector<int>>& image, int r, int c, int newColor) {
    int old = image[r][c];
    if (old == newColor)
        return;
    int m = image.size();
    int n = image[0].size();
    function<void(int,int)> dfs = [&](int i, int j) {
        if (i < 0 || j < 0 || i >= m || j >= n || image[i][j] != old)
            return;
        image[i][j] = newColor;
        dfs(i + 1, j);
        dfs(i - 1, j);
        dfs(i, j + 1);
        dfs(i, j - 1);
    };
    dfs(r, c);
}

int main() {
    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}
    };
    floodFill(image, 1, 1, 2);
    for (auto& row : image) {
        for (int x : row)
            cout << x << " ";
        cout << "\n";
    }
    return 0;
}
