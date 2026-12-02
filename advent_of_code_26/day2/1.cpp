#include <bits/stdc++.h>
using namespace std;

int main() {
  fstream file("input.txt", ios::in);
  string seq;
  file >> seq;
  file.close();

  unordered_map<char, int> mp = {{'r', 0}, {'o', 1}, {'y', 2},
                                 {'g', 3}, {'b', 4}, {'v', 5}};

  int dist = 0;

  char prev = 'r';
  for (char &curr : seq) {
    int diff = mp[curr] - mp[prev];
    if (diff > 0)
      dist += diff;
    else
      dist += 6 + diff;
    prev = curr;
  }

  cout << dist;
  return 0;
}
