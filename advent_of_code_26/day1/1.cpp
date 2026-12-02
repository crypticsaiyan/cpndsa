#include <bits/stdc++.h>
using namespace std;

int main() {
  fstream file("input.txt", ios::in);
  string id;
  unordered_map<int, int> mp;
  while (getline(file, id)) {
    mp[stoi(id)]++;
  }
  file.close();

  // {id, freq}
  pair<int, int> f = {0, 0}, s = {0, 0}, t = {0, 0};

  for (auto &[id, freq] : mp) {
    pair<int, int> curr = {id, freq};
    if (curr.second > f.second) {
      t = s;
      s = f;
      f = curr;
    } else if (curr.second > s.second) {
      t = s;
      s = curr;
    } else if (curr.second > t.second) {
      t = curr;
    }
  }

  cout << f.first * s.first * t.first;
  return 0;
}
