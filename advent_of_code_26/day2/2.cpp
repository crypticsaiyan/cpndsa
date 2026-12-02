#include <bits/stdc++.h>
using namespace std;

int main() {
  fstream file("input.txt", ios::in);
  string seq;
  file >> seq;
  file.close();

  unordered_map<char, int> freq;

  for (char &c : seq) {
    freq[c]++;
  }

  unordered_map<char, int> mp = {{'r', 0}, {'o', 1}, {'y', 2},
                                 {'g', 3}, {'b', 4}, {'v', 5}};

  vector<char> order = {'r', 'v', 'b', 'g', 'y', 'o'};

  int dist = 0;

  char prev = 'r';
  for (char &c : order) {
    if (freq.count(c)) {

      int diff = mp[c] - mp[prev];
      if (diff > 0)
        dist += diff;
      else
        dist += 6 + diff;

      dist += 6 * (freq[c] - 1);
      prev = c;
    }
  }

  cout << dist;
  return 0;
}
