#include <bits/stdc++.h>
using namespace std;

pair<int, int> rot(pair<int, int> v, vector<int> &R) {
  return {R[0] * v.first + R[1] * v.second, R[2] * v.first + R[3] * v.second};
}

template <typename T, typename U>
std::ostream &operator<<(std::ostream &os, const std::pair<T, U> &p) {
  os << "(" << p.first << ", " << p.second << ")";
  return os;
}

template <typename T, typename U>
std::pair<T, U> operator+(const std::pair<T, U> &a, const std::pair<T, U> &b) {
  return {a.first + b.first, a.second + b.second};
}

template <typename T, typename U>
std::pair<T, U> operator-(const std::pair<T, U> &a, const std::pair<T, U> &b) {
  return {a.first - b.first, a.second - b.second};
}

int main() {
  fstream file("input.txt", ios::in);
  unordered_map<int, vector<int>> mp;
  string temp;
  while (getline(file, temp)) {
    int i = 0;
    while (temp[i] != '-') {
      i++;
    }
    int u = stoi(temp.substr(0, i));
    int prev;
    while (i < temp.size()) {
      int prev = ++i;
      while (i < temp.size() && temp[i] != ',') {
        i++;
      }
      int v = stoi(temp.substr(prev, i - prev));
      mp[u].push_back(v);
      mp[v].push_back(u);
    }
  }

  file.close();

  // first create a coordinate system taking a corner as (0, 0)
  int corner;
  for (auto [node, nbs] : mp) {
    if (nbs.size() == 2) {
      corner = node;
      break;
    }
  }

  // first create a vertical line considering nb with 3 or 2 nb as next
  // coordinate
  unordered_map<int, pair<int, int>> coords;
  coords[corner] = {0, 0};

  int c = 0;
  int curr = corner;

  for (;;) {
    int flag = 0;
    for (auto nb : mp[curr]) {
      if (coords.find(nb) != coords.end())
        continue;
      if (mp[nb].size() == 2)
        flag = 1;
      if (mp[nb].size() == 2 || mp[nb].size() == 3) {
        coords[nb] = {0, ++c};
        curr = nb;
        break;
      }
    }
    if (flag)
      break;
  }

  // mark the remaining rows
  vector<int> row;

  for (auto [node, coord] : coords) {
    row.push_back(node);
  }

  int r = 0;
  while (coords.size() != mp.size()) {
    r++;
    vector<int> temp;
    for (auto node : row) {
      // check the unvisited nb
      for (auto nb : mp[node]) {
        if (coords.find(nb) == coords.end()) {
          coords[nb] = {r, coords[node].second};
          temp.push_back(nb);
        }
      }
    }
    row = temp;
  }

  // find the coordinates of 1, 2, 3 in this system
  pair<int, int> c1 = coords[1], c2 = coords[2], c3 = coords[3];

  // given coordinates
  pair<int, int> o1 = {47, 30}, o2 = {29, 59}, o3 = {56, 35};

  // rotation about the corner (0, 0) and translation by c1 - o1

  // [cosa -sina]
  // [sina  cosa] --> [cosa -sina sina cosa]
  // [-1 0]
  // [0  1] -> horizontal flip
  // [1  0]
  // [0 -1] -> vertical flip
  vector<vector<int>> R = {{0, -1, 1, 0}, {-1, 0, 0, -1}, {0, 1, -1, 0},
                           {1, 0, 0, 1},  {0, 1, 1, 0},   {0, -1, -1, 0},
                           {1, 0, 0, -1}, {-1, 0, 0, 1}};

  for (auto r : R) {
    pair<int, int> r1 = rot(c1, r), r2 = rot(c2, r), r3 = rot(c3, r);
    pair<int, int> d1 = o1 - r1, d2 = o2 - r2, d3 = o3 - r3;
    if (d1 == d2 && d2 == d3) {
      cout << rot(coords[2026], r) + d1;
      break;
    }
  }

  return 0;
}
