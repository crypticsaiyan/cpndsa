#include <bits/stdc++.h>
using namespace std;

// starting point (top-left corner) and size of the square
int isSquare(int i, int j, int size, vector<string> &grid) {
  int sq = 0;
  for (int off = 0; off < size - 1; off++) {
    vector<pair<int, int>> corners = {{i, j + off},
                                      {i + off, j + size - 1},
                                      {i + size - 1 - off, j},
                                      {i + size - 1, j + size - 1 - off}};
    int n = grid.size();
    int flag = 1;
    for (auto [x, y] : corners) {
      if (grid[x][y] != '#') {
        flag = 0;
        break;
      }
    }
    if (flag)
      sq++;
  }
  return sq;
}

int main() {
  fstream file("input.txt", ios::in);
  vector<string> grid;
  string temp;
  while (getline(file, temp)) {
    grid.push_back(temp);
  }
  file.close();

  int total = 0;

  int n = grid.size();
  // k*k square
  for (int k = n; k > 1; k--) {
    for (int i = 0; i <= n - k; i++) {
      for (int j = 0; j <= n - k; j++) {
        total += isSquare(i, j, k, grid);
      }
    }
  }

  cout << total;
  return 0;
}
