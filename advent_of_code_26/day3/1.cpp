#include <bits/stdc++.h>
using namespace std;

// starting point (top-left corner) and size of the square
bool isSquare(int i, int j, int size, vector<string> &grid) {
  vector<pair<int, int>> corners = {{i, j},
                                    {i, j + size - 1},
                                    {i + size - 1, j},
                                    {i + size - 1, j + size - 1}};
  int n = grid.size();
  for (auto [x, y] : corners) {
    if (grid[x][y] != '#')
      return false;
  }
  return true;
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
