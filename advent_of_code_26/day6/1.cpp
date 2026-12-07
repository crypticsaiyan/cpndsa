#include <bits/stdc++.h>
using namespace std;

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

  queue<int> q;
  unordered_set<int> visited;

  for (auto [k, v] : mp) {
    if (v.size() == 2) {
      q.push(k);
      visited.insert(k);
    }
  }

  int vis = 0;
  while (vis < mp.size() - 1) {
    int curr = q.front();
    vis++;
    q.pop();
    for (auto el : mp[curr]) {
      // el not visited
      if (visited.find(el) == visited.end()) {
        q.push(el);
        visited.insert(el);
      }
    }
  }

  cout << q.front();

  return 0;
}
